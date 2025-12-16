let alien={
    name:"Pranita",
    class:"Tybtech",
    'work exp':4,
    laptop:{
        cpu:"i5",
        brand:"Asus",
        ram:4
    }
}

console.log(alien.name);
console.log(alien['name']);
console.log(alien['work exp']);
console.log(alien.laptop?.brand?.length);
console.log(alien.laptop.brand);

delete alien.name;
console.log(alien);

for (let key in alien){
    console.log(key, alien[key]);
}