# REEDCOM (RDM) Core

**REEDCOM (RDM)** is a decentralized, pure SHA-256 Proof-of-Work blockchain built for community mining, peer-to-peer transfers, and open-source transparency.

## Coin Specifications
- **Ticker:** RDM
- **Algorithm:** SHA-256 (Proof-of-Work)
- **Block Reward:** 50 RDM (halving every 210,000 blocks)
- **Difficulty Retarget:** Every 2,016 blocks
- **Address Prefix:** Legacy `1...` (Base58)
- **P2P Port:** `8333` | **RPC Port:** `8332`

## Official Infrastructure & Links
- **Website & Web Wallet:** https://reedcomapp.com
- **Live Block Explorer:** https://explorer.reedcomapp.com
- **Public API:** https://api.reedcomapp.com
- **Primary Seed Node:** `5.222.67.250:8333`
- **Solo Stratum Pool (Standard / Home Miners):** `stratum+tcp://5.222.67.250:3333`
- **Solo Stratum Pool (High-Diff 524K / 100+ TH/s & NiceHash):** `stratum+tcp://5.222.67.250:3334`

## Quick Node Setup (Ubuntu / Debian)
Download `reedcom-linux-x86_64.tar.gz` from this repository, extract `reedcomd` and `reedcom-cli`, and add the following to your `reedcom.conf`:

```ini
server=1
daemon=1
txindex=1
addnode=5.222.67.250:8333
```
