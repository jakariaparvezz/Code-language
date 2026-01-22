//Poblem 1:Take four parameters. Multiply the four numbers and then return the result

function add(num1,num2,num3,num4) {
    const sum = num1*num2*num3*num4
    return sum

}

const result = add(3,6,8,4)
console.log(result)

//Poblem 2:Take a number if the number is odd multiply it by 2 and return the result. If the number is even divide it by two and return the result.
function number(num){

     if(num%2 === 0){
        return num/2
    }
    else{
        return num*2
    }
}
const num = number(8)
console.log(num)

//Problem 3: Write a function called make_avg() which will take an array of integers and the size of that array and return the average of those values.

function make_avg(numbers,len){
    let sum = 0
        for (const number of numbers) {
            sum = sum + number
        }

    return sum / len
}

const arr = [3,5,7,8,9,5,9,2]
const average = make_avg(arr,arr.length)

console.log(average)