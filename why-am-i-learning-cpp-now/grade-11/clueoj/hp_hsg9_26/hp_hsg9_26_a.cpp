#include <iostream>
#include <string>
using namespace std;
#define tname "hp_hsg9_26_a"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll n,res=0;
string a;
ll tcs(){
	ll res=0;
	while(a.size()){res+=(a.back()-'0')%10;a.pop_back();}
	return res;
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	while(n--){
		cin>>a;
		if((a.back()-'0')%5==0 and tcs()%5==0){res++;}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
