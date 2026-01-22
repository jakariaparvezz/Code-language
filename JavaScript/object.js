/*const subject ={
    subName:'OOP',
    teacher: 'Samia Yasmin',
    language: 'English',
    codeLang: 'Csharp',
    performanceRate: 94,

}

console.log(subject)
console.log(subject.teacher)*/

const car = {
    make: "Toyota",
    model: "Corolla",
    year: 2020
};

car['passenger capacity'] = 5;

console.log(Object.keys(car).length)
console.log(car)

for (const key in car) {
    console.log("key: " + key + " | " + "Type:  " + typeof(car[key]))
    
    
}