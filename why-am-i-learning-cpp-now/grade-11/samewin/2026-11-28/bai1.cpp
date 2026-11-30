#include <iostream>
using namespace std;
#define tname "TNAME"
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
	// đếm số cặp (a,b) sao cho 1/a + 1/b = 1/n
	cin>>n;
	// ta có: 1/a + 1/b = 1/n
	//		<=> an + bn = ab
	//		<=> an + bn - ab = 0
	//		<=> an + b(n-a) = 0
	//		<=> an - n^2 + b(n-a) = -n^2
	//		<=> n(a-n) + b(n-a) = -n^2
	//		<=> (a-n)(b-n) = n^2
	//		<=> x * y = n^2
	//		với mỗi x,y => có 1 cặp a,b
	
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
