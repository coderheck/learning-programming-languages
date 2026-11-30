// 2026-11-29 - 15:29 - UTC+7
// A number is a perfect square, or a square number, if it is the square of a positive integer.
// For example, 25 is a square number because 5^2 = 5 * 5 = 25; it is also an odd square.
// 
// The first 5 square numbers are: 1, 4, 9, 16, 25, and the sum of the odd squares is 1 + 9 + 25 = 35.
// 
// Among the first 271 thousand square numbers, what is the sum of all the odd squares?
// 
#include <iostream>
#include "BigNumber/big_datatype.h"
using namespace std;
#define tname "0"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll n;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	n=271000;
	// cin>>n;
	n=(n+1)>>1;
	ll i=1;
	big a=int_to_big(1),step=int_to_big(2),res=int_to_big(0);
	while(i<=n){
		big delta = a*a;
		res = res+delta;
		a = a+step;
		i++;
	}
	lout(res);
	// output: 3317085166621500
	// verdict: correct - registration allowed
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
