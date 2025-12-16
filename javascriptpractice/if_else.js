//let num1=23;
//if(num1%2===0){
   // console.log("Yes Even");}
//else{
    //console.log("No not even");}
//result= num1%2===0 ? "Even":"Odd"
//console.log(result);

//Question: write a code to print Mon-7am,Tue-Thurs-4am, fri-9am, sat- sun-8am;

/*let day="Friday";

if(day==="Monday"){
    console.log("Wake up at 7am.");
}

else if(day==="Tuesday" || day==="Wednesday" || day==="Thursday"){
    console.log("Wakeup at 4 am");

}
else if(day==="Friday"){
    console.log("Wakeup at 9 am.")
}
else{
    console.log("Wake up at 11am. ")
}
*/
let Day="Tuy";

switch(Day){
    case 'Monday':
        console.log("7am");
        break;
    case 'Tuesday':
    case 'Wednesday':
    case 'Thursday':
        console.log("4am");
        break;
        
    case 'Friday':
        console.log('9am');
        break;
    case 'Saturday':
        console.log("10am");
        break;
    case 'Sunday':
        console.log("10am");
        break;
    default:
        console.log("bastard");
    }