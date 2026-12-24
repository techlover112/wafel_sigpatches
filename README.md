# wafel_sigpatches

This plugin for [stroopwafel](https://github.com/shinyquagsire23/stroopwafel) allows you to install titles with fake or invalid tickets

- Patches all signature checks: `MCP_authentication_check`, `IOSC_VerifyPubkeySign`, `patch_cert_verification`, `patch_cached_cert_check`
- Identical to the Aroma [SigpatchesModuleWiiU](https://github.com/V10lator/SigpatchesModuleWiiU) version except that this one loads much earlier in the boot process and can be used in Standby Mode, while that plugin cannot

## How to use

- Copy `wafel_sigpatches.ipx` from [Releases](../../releases) to `sd:/wiiu/ios_plugins` and `sd:/hax/ios_plugins`

## Building

```bash
export STROOPWAFEL_ROOT=/path/to/stroopwafel-repo
make
```


## Thanks

- [V10Lator](https://github.com/v10lator)
