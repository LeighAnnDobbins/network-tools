# Network Tools

Small, practical programs for networking and security work, written while studying Computer Information Systems with a cybersecurity focus. Each tool solves a problem a network engineer actually has, and each one taught me something about the language I wrote it in.

**Author:** Leigh Ann Dobbins — see also [network-engineering-labs](https://github.com/LeighAnnDobbins/network-engineering-labs) for the Packet Tracer labs these tools support.

## Tools

| Tool | Language | What it does | Status |
|------|----------|--------------|--------|
| [subnet-calculator](subnet-calculator/) | C++ | Takes an address in CIDR notation and returns network, broadcast, mask, wildcard and usable host range. Bitwise math, no libraries. | In progress |
| [ping-sweep](ping-sweep/) | Python | Scans a subnet, reports which hosts respond and which common ports are open. Built for authorized lab use only. | Planned |
| [config-generator](config-generator/) | Python | Reads a CSV of VLANs and ports and generates Cisco IOS switch configuration. Automates Lab 01 of my networking labs. | Planned |
| [network-docs-page](network-docs-page/) | HTML / CSS | Static documentation page for a lab network: topology image, addressing tables, change log. | Planned |

## Why these

- **Subnetting in C++** because doing it with bit operations is the only way to really understand what a mask is.
- **Scanning in Python** because that is what the security tooling I study is written in, and because reading your own scan output teaches you what Nmap is doing.
- **Config generation** because every cloud and network job posting says "automation," and this is the smallest honest version of it.
- **A documentation page** because networks that are not documented do not exist as far as the next engineer is concerned.

## Layout

Every tool folder has its own README with how to build or run it, example input and output, and what I learned. Code is commented for a reader who knows the language but not the networking.

## Ethics note

The scanning tool is for networks I own or have written permission to test. It will not be pointed at anything else, and I would not recommend anyone else do so either.
