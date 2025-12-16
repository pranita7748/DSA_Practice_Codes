let num1= prompt("Enter the number 1 : ");
let num2= prompt("Enter the number 2 : ");

console.log("***MENU***");
console.log("1.Addition ");
console.log("2.Subtraction ");
console.log("3.Mutlitplication");
console.log("4.Division ");

let choice= prompt("Enter Your Choice : ");

switch(choice){
    case "1":
        result=num1+num2;
        console.log(`The addition of ${num1} and ${num2} is ${result}.`);
        break;
    case "2":
        result=num1-num2;
        console.log(`Subtracting ${num1} from ${num2} the result is ${result}.`);
        break;
    case "3":
        result=num1*num2;
        console.log(`Multipllication of ${num1} with ${num2} is ${result}.`);
        break;
    case "4":
        result=num1/num2;
        console.log(`Division of ${num1} with ${num2} is ${result}.`);
        break;
    default:
        console.log("Invalid Choice.");
        
}
