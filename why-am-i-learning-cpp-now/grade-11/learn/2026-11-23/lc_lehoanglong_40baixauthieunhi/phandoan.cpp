#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;
#define tname "phandoan"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;
ll lst[128];
vector<ll>res;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s;
	ll n=s.size();
	for(ll i=0;i<n;i++){lst[int(s[i])]=i;}
	ll st=0,en=0;
	for(ll i=0;i<n;i++){
		en=max(en,lst[int(s[i])]);
		if(i==en){
			res.push_back(en-st+1);
			st=i+1;
		}
	}
	lout(res.size());
	for(const ll &x:res){oout(x);}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
