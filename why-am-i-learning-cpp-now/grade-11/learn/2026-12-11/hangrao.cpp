#include <iostream>
#include <string>
#include <vector>
using namespace std;
#define tname "hangrao"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;ll t,r;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>t>>r;cin.ignore();
	getline(cin,s);
	ll n=s.size();
	if(r==1 or r>=n){lout(s);return 0;}
	vector<vector<ll>>pos(r);
	ll cur=0,dir=1;
	for(ll i=0;i<n;i++){
		pos[cur].push_back(i);
		if(cur==0){dir=1;}else if(cur==r-1){dir=-1;}
		cur+=dir;
	}
	string res;
	if(t==1){
		for(ll row=0;row<r;row++){
			for(const ll &i:pos[row]){res+=s[i];}
		}
	}else{
		res.append(n,' ');
		ll k=0;
		for(ll row=0;row<r;row++){
			for(const ll &i:pos[row]){res[i]=s[k++];}
		}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
