#include <linux/module.h>
#include <linux/export-internal.h>
#include <linux/compiler.h>

MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};



static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xbd03ed67, "random_kmalloc_seed" },
	{ 0xc2fefbb5, "kmalloc_caches" },
	{ 0x38395bf3, "__kmalloc_cache_noprof" },
	{ 0x97acb853, "ktime_get" },
	{ 0xd272d446, "__x86_return_thunk" },
	{ 0xcb8b6ec6, "kfree" },
	{ 0x23f25c0a, "__dynamic_pr_debug" },
	{ 0x1b3db703, "param_ops_uint" },
	{ 0xd272d446, "__fentry__" },
	{ 0xe8213e80, "_printk" },
	{ 0x70eca2ca, "module_layout" },
};

static const u32 ____version_ext_crcs[]
__used __section("__version_ext_crcs") = {
	0xbd03ed67,
	0xc2fefbb5,
	0x38395bf3,
	0x97acb853,
	0xd272d446,
	0xcb8b6ec6,
	0x23f25c0a,
	0x1b3db703,
	0xd272d446,
	0xe8213e80,
	0x70eca2ca,
};
static const char ____version_ext_names[]
__used __section("__version_ext_names") =
	"random_kmalloc_seed\0"
	"kmalloc_caches\0"
	"__kmalloc_cache_noprof\0"
	"ktime_get\0"
	"__x86_return_thunk\0"
	"kfree\0"
	"__dynamic_pr_debug\0"
	"param_ops_uint\0"
	"__fentry__\0"
	"_printk\0"
	"module_layout\0"
;

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "47566E7F98B7BDFC3F91726");
