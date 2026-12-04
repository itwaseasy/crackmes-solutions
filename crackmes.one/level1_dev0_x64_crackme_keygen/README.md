# x64_crackme_keygen by dev0

`main.c` is the keygen. Run it with the base address of the running crackme:

```sh
./keygen `head -1 /proc/$(pgrep crack)/maps | cut -d- -f1`
```

The writeup is [here](https://pugachev.io/2023/12/16/x64_crackme_keygen-by-dev0/).
