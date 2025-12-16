/*let names=['Pranita','Rucha','Siddhi'];
names[3]='Avni';
names.push('Priya');

console.log(names);

let data=['Pranita', 5, {tech:'JS'},function(){console.log("Hello World");}];
console.log(data);
data[3]();
*/

let data =[1,2,3,4,5];
console.log(data.push(2));
console.log(data);
console.log(data.pop());//just like stack last in first out
console.log(data);
console.log(data.shift());//shift means it removes the first digit from the array
console.log(data);
console.log(data.unshift(2));//just opposite of shift it will add the data at the first index
console.log(data);
console.log(data.splice(2,1));// remove 1 elements starting at index 2
console.log(data);
console.log(data.splice(2));
console.log(data);