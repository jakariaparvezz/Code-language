const prompt = require("prompt-sync")();

let bt = [];
let wt = [];
let tat = [];
let process = [];

// Number of processes
let n = parseInt(prompt("Enter number of processes: "));

// Input burst time
for (let i = 0; i < n; i++) {
    process[i] = "P" + (i + 1);
    bt[i] = parseInt(prompt(`Enter burst time for ${process[i]}: `));
    wt[i] = 0;
    tat[i] = 0;
}

// Sorting (SJF Logic)
for (let i = 0; i < n; i++) {
    for (let j = i + 1; j < n; j++) {

        if (bt[j] < bt[i]) {

            // Swap burst time
            let temp = bt[i];
            bt[i] = bt[j];
            bt[j] = temp;

            // Swap process name
            let tempP = process[i];
            process[i] = process[j];
            process[j] = tempP;
        }
    }
}

// Calculate WT & TT
for (let i = 1; i < n; i++) {
    wt[i] = wt[i - 1] + bt[i - 1];
    tat[i] = wt[i] + bt[i];
}

// Output
console.log("\nProcess\tBT\tWT\tTAT");

for (let i = 0; i < n; i++) {
    console.log(`${process[i]}\t${bt[i]}\t${wt[i]}\t${tat[i]}`);
}
