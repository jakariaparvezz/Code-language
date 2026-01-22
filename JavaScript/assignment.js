/*
function calculateMoney(num){
    if(num < 0){
        console.log("Erroooooorr..")
    }
    else{
        const fixCost = 500 + (50*8)
    let profit = (120 * num) - fixCost

    return profit
    }
}

const Profit = calculateMoney(0)
console.log(Profit)*/


const name = 'Salman'

function checkName(name){
    
    let isGood = "Bad Name"

    if (typeof name === "string") {

        
        let len = name.length - 1
        const last = name[len]
        
        const good = 'ayieouw'

        for(const n of good){
            if(n == last){
                isGood = "Good Name"
            }
            
        }
    }
    else{
        console.log("Enter name in String..you entered wrong")
    }

    return isGood

}

let Name = checkName("Jakaria")
console.log(Name)