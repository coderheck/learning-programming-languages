#include <iostream>
#include <string>
using namespace std;
#define tname "2292C"
#define ll long long 
// __extension__ typedef __int128 i128;
// const ll maxn=200005,inff=1ll<<62;
void solve(){
	string s;cin>>s>>s;
	if(s.size()&1){cout<<"no\n";return;}
	bool a0=true,a1=true; // alt pattern starting from '0' or '1'
	for(ll i=0;i<(ll)s.size();i++){
		char	r0 = i&1 ? '1' : '0',
				r1 = i&1 ? '0' : '1';
		if(a0 and s[i]!=r0){a0=false;}
		if(a1 and s[i]!=r1){a1=false;}
	}
	cout << (a0 or a1 ? "no\n" : "yes\n");
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll t;cin>>t;
	while(t--){solve();}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
