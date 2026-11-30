#include <iostream>
#include <string>
using namespace std;
#define tname "trianglesterisk"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll n,maxsize,center;
string s="*",pad;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	maxsize=(n<<1)-1;center=maxsize>>1;
	while((ll)pad.size()<center){pad+=" ";}
	for(ll i=1;i<=n;i++){
		if(i!=1){s+=" *";}
		lout(pad<<s);
		if(pad.size()){pad.pop_back();}
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
