# RC Charging Response

Enter supply voltage V (0–1000), R in ohms (1–1e9), C in microfarads (0.001–1e6) and time in seconds (0–1e9). For an initial uncharged capacitor, tau=R*C and Vc=V*(1-exp(-t/tau)). A console math model only, not electrical design guidance.

## Build and run

```sh
gcc -std=c11 -Wall -Wextra -Werror -pedantic rc.c -o rc -lm
printf '%s\n' '10 1000 1000 1' | ./rc
```

Expected output:

```text
Time constant: 1.000000 s
Capacitor voltage: 6.321 V
```
