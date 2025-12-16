function Alien(name,tech){
    this.name= name;
    this.tech=tech;
    this.work=function(){
        console.log("Fix your bugs");


    }

}

let alien1= new Alien('Pranita','JS');
let alien2= new Alien('Kiran','Python');
console.log(alien1);
console.log(alien2);
alien1.work();