# wafel_sigpatches

This plugin for [stroopwafel](https://github.com/shinyquagsire23/stroopwafel) allows you to load a payload.elf loader like **[PayloadFromRPX](https://github.com/wiiu-env/PayloadFromRPX)** from SD

- Patches console signature checks, to allow installing titles with fake tickets
- Identical to the Aroma [SigpatchesModuleWiiU](https://github.com/V10lator/SigpatchesModuleWiiU) except that this one loads much earlier in the boot process and is used in Standby Mode, while that plugin is not

## How to use

- Copy the `wafel_sigpatches.ipx` to `sd:/wiiu/ios_plugins`


## Building

```bash
export STROOPWAFEL_ROOT=/path/to/stroopwafel-repo
make
```


## Thanks

- [V10Lator](https://github.com/v10lator)
