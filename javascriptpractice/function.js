/*function greet(user){
    return `HELLO ${user}`
}

let str=greet("Navin");
console.log(str);
*/

function Add(num1,num2){
    return num1+num2;
}
function Sub(num1,num2){
    return num1-num2;
}
function Mult(num1,num2){
    return num1*num2;
}
function Div(num1,num2){
    return num1/num2;
}

let num1=48;
let num2=24;
let choice="1";
console.log("***MENU***");
console.log("1.Addition ");
console.log("2.Subtraction ");
console.log("3.Mutlitplication");
console.log("4.Division ");

switch(choice)
{
    
    case "1":
        r=Add(num1,num2);
        console.log(r);
        break;
    case "2":
        r=Sub(num1,num2);
        console.log(r);
        break;
    case "3":
        r=Mult(num1,num2);
        console.log(r);
        break;
    case "4":
        r=Div(num1,num2);
        console.log(r);
        break;
    default:
        console.log("Invalid Choice.");
        
}

