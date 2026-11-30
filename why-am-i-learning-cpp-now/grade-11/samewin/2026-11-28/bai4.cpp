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
	// giải pt nghiệm nguyên: x^2 + S(x) * x - N = 0 (*)
	// với S(x) = tổng các chữ số của x
	// cho N. tìm x thỏa mãn (x) 
	// N <= 10^18
	cin>>n;
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
