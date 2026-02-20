const prompt = require("prompt-sync")();

let at = [];
let bt = [];
let ct = [];
let tat = [];
let wt = [];
//input Processes , AT ,BT
let n = parseInt(prompt("Enter number of processes: "));

for (let i = 0; i < n; i++) {
    console.log(`\nProcess P${i + 1}`);

    at[i] = parseInt(prompt("Arrival Time: "));
    bt[i] = parseInt(prompt("Burst Time: "));
}
//Calculation
let time = 0;

for (let i = 0; i < n; i++) {
    time += bt[i];
    ct[i] = time;
    tat[i] = ct[i] - at[i];
    wt[i] = tat[i] - bt[i];
}
// Output
console.log("\nProcess\tAT\tBT\tCT\tTAT\tWT");

for (let i = 0; i < n; i++) {
    console.log(
        `P${i + 1}\t${at[i]}\t${bt[i]}\t${ct[i]}\t${tat[i]}\t${wt[i]}`
    );
}
