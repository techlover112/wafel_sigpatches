/* SigpatchesModuleWiiU for Stroopwafel via ISFShax
 * Embeds the four kernel patches (Mocha CFW bypass)
 */
#include <wafel/patch.h>

#define VALUE_A 0xe3a00000   // mov r0, #0
#define VALUE_B 0xe12fff1e  // bx lr
#define VALUE_C 0x20004770  // mov r0, #0; bx lr

/* Runs before everything else in kernel mode.
 * Performs the kernel writes and returns.
 */
void kern_main(void)
{
    U32_PATCH_K(0x5014cac, VALUE_C);    // patch_MCP_authentication_check
    U32_PATCH_K(0x5052c44, VALUE_A);    // patch_IOSC_VerifyPubkeySign - u32 1
    U32_PATCH_K(0x5052c48, VALUE_B);    // patch_IOSC_VerifyPubkeySign - u32 2
    U32_PATCH_K(0x5052a90, VALUE_A);    // patch_cert_verification - u32 1
    U32_PATCH_K(0x5052a94, VALUE_B);    // patch_cert_verification - u32 2
    U32_PATCH_K(0x5054d6c, VALUE_A);    // patch_cached_cert_check - u32 1
    U32_PATCH_K(0x5054d70, VALUE_B);    // patch_cached_cert_check - u32 2
}

/* MCP thread runs after the MCP main thread starts; no-op for now. */
void mcp_main(void) { }