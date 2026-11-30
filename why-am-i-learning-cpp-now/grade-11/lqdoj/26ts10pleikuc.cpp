#include <iostream>
using namespace std;
#define tname "muanuoc"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll n,res=0;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	res+=n/20;n%=20;
	if(not n){lout(res);return 0;}
	res+=n/10;n%=10;
	if(not n){lout(res);return 0;}
	res+=n/5;n%=5;
	if(not n){lout(res);return 0;}
	res+=n/1;n%=1;
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
