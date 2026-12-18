# MPC autotune host test bench

`host_test.cpp` compiles the **exact firmware tuning core** (`Marlin/src/module/mpc_autotune_core.h`)
on a PC, against a simulated hotend, and compares it with a port of the stock Marlin MPC autotune.

The simulated hotend is the 2-node Marlin MPC model plus the effects found on real Ender-3 hotends
that the MPC model does not represent: a slow heatbreak/heatsink thermal mass, a non-linear part
cooling fan, thermistor noise and ADC quantization. Each tuned model is then used in a simulated
print (fan 0/100/50/30 %, flow changes) and the deviation of the nozzle temperature is measured.

```
g++ -O2 -std=gnu++17 -Wall -Wextra -o host_test host_test.cpp
./host_test          # exit code 0 = all acceptance criteria met
```

`host_test_result.txt` holds the output of the last run.
