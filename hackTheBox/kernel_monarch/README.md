# "Kernel Monarch" by Hack The Box

`search.c` reads a file with `readv`, which the module doesn't hook. Compile it on the box and point it at `/dev/kmsg`.

The writeup is [here](https://pugachev.io/2026/06/05/kernel-monarch-by-hack-the-box/).
