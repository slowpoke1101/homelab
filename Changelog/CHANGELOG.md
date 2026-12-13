# Homelab Changelog

This file records meaningful changes to the homelab's hardware, network, security controls,
services, storage, backups, and monitoring. Entries are listed newest first when the date is
known.

Routine administration and one-off troubleshooting do not need an entry. Record changes that
alter architecture, availability, security, recovery, or service behavior.

---

## Historical Changes

## [2026-11] - Administrative Access Redesign

### Changed

Redesigned the homelab administrative workflow around a dedicated jumpbox and explicit trust boundaries.

**Previous design:**
- Fedora laptop connected directly to the Management VLAN
- Direct access to infrastructure management interfaces
- Direct access to self-hosted web applications
- TrueNAS datasets mounted locally via `/etc/fstab`
- SSH keys stored on the primary workstation
- Workstation functioned as both a daily-use device and an administrative endpoint

**Current design:**
- Primary workstation migrated to Windows and reclassified as an **untrusted endpoint**
- Windows workstation moved to a dedicated **Untrusted VLAN**
- Direct administrative access from the workstation removed
- Direct access to infrastructure and management interfaces removed
- Direct access to TrueNAS storage removed
- SSH keys transferred to a dedicated Linux management jumpbox
- Administrative tasks now require an RDP session to the jumpbox
- Infrastructure administration is performed from the jumpbox rather than the workstation

### Security Rationale

The goal of this change is to assume that a daily-use workstation may eventually become compromised.

By treating the workstation as untrusted:

- Infrastructure credentials are no longer stored on the endpoint used for web browsing and general computing
- TrueNAS data is no longer exposed through workstation-mounted network shares
- Administrative access is constrained to a dedicated management host
- An attacker who compromises the workstation must first compromise the jumpbox before reaching management resources
- Management access is centralized and easier to monitor, document, and secure

### Result

The Windows laptop now functions primarily as a thin-client administrative workstation. Its role is limited to initiating RDP connections to the management jumpbox, while all privileged administration occurs from within the management network.

---

## 2026-09-27 - Migrate TrueNAS to Proxmox Virtual Machine

### Changed

- Converted TrueNAS from bare-metal deployment on Joe to a virtual machine.
- Added raw disk mapping to present storage disks directly to the VM.
- Consolidated storage and virtualization workloads onto Proxmox infrastructure.

### Reason

- Replaced the Lenovo M715q with M75q for testing and lab workloads.
- Increase hardware utilization and flexibility.
- Simplify future expansion of the virtualization environment.

### Impact

- Temporary storage downtime occurred during migration.
- Existing SMB shares and datasets remained unchanged after cutover.
- Storage services are now dependent on the Proxmox host.

### Validation

- Verified SMB shares were accessible from Windows and Linux clients.
- Confirmed dataset integrity.
- Confirmed backup jobs completed successfully.

### Documentation

- Updated xxx.md
- Updated xxx.md
- Updated xxx.md

---

## 2026-07-03

### Added

- Added a second Raspberry Pi 4 to the homelab.
- Added PoE+ hats and a NETGEAR GS308EP PoE+ switch to power both Raspberry Pis.

### Changed

- Dedicated one Raspberry Pi as `backup-node` for TrueNAS backups.
- Moved metrics and log collection from the Docker VM to `observer`.
- Established `observer` as the host for VictoriaMetrics, Loki, and Promtail.

### Documentation Impact

- Architecture documentation now identifies `backup-node` as the backup system and `observer`
  as the metrics and log collector.
- The hardware and network topology documentation reflects the PoE+ switch and both Raspberry Pis.

---

## Entry Template

Copy this section for each future meaningful change and place the newest entry above older entries.

```markdown
## YYYY-MM-DD - Short change title

### Changed

- What changed?

### Reason

- Why was the change made?

### Impact

- What systems, users, networks, or services were affected?

### Validation

- What was tested or confirmed after the change?

### Documentation

- Which architecture page, runbook, service page, or troubleshooting note was updated?
```
