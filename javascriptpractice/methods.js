let laptop={
    cpu: 'i9',
    ram: 16,
    brand: 'HP',
    getconfig: function(){
        console.log(this.cpu);
    }
}

laptop.getconfig();
//this keyword is used When a function is inside an object,
//this points to that object.

