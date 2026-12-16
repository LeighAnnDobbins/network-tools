# Subnet Calculator (C++)

Command-line tool that takes an IPv4 address in CIDR notation and prints everything a network engineer needs to know about that subnet. No libraries beyond the standard one: the point is doing the math with bitwise operators.

## Usage

```
$ ./subnet_calc 192.168.10.77/26
Address:      192.168.10.77
Netmask:      255.255.255.192  (/26)
Wildcard:     0.0.0.63
Network:      192.168.10.64
Broadcast:    192.168.10.127
First host:   192.168.10.65
Last host:    192.168.10.126
Usable hosts: 62
```

## Build

```
g++ -std=c++17 -Wall -o subnet_calc subnet_calc.cpp
```

On Windows with MinGW the command is the same. With Visual Studio, create a console project and add the file.

## How it works

An IPv4 address is a 32-bit number. The tool:

1. Parses the four octets and packs them into one `uint32_t` with shifts: `(a << 24) | (b << 16) | (c << 8) | d`.
2. Builds the netmask from the prefix length: `0xFFFFFFFF << (32 - prefix)`.
3. Network = address AND mask. Broadcast = network OR (NOT mask).
4. First host = network + 1, last host = broadcast - 1, usable = 2^(32 - prefix) - 2.
5. Handles the edge cases: /31 has 2 hosts and no broadcast (RFC 3021), /32 is a single host.

## Test cases

| Input | Network | Broadcast | Usable |
| --- | --- | --- | --- |
| 192.168.10.77/26 | 192.168.10.64 | 192.168.10.127 | 62 |
| 10.0.0.1/30 | 10.0.0.0 | 10.0.0.3 | 2 |
| 172.16.5.200/20 | 172.16.0.0 | 172.16.15.255 | 4094 |
| 203.0.113.9/32 | 203.0.113.9 | 203.0.113.9 | 1 |
| 192.168.1.1/8 | 192.0.0.0 | 192.255.255.255 | 16777214 |

## What I learned

(Fill in after building: what was harder than expected, what you got wrong first, what you would add next, such as IPv6 or a VLSM planner.)
