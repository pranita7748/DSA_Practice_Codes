let num=123456;
/*while(num>0)
{


console.log(num%10);
num=parseInt(num/10);

}*/
let rev=0;
while (num>0){
    let digit=num%10;
    rev=rev*10+digit;
    num=Math.floor(num/10);
}
console.log(rev);