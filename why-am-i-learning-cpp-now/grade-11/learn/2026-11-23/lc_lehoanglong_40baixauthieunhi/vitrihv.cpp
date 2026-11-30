#include <iostream>
#include <string>
#include <vector>
using namespace std;
#define tname "vitrihv"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string t,p;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>t>>p;
	if(p.size()>t.size()){lout("0");return 0;}
	ll n=t.size(),m=p.size();
	vector<ll>cntp(26,0),cntt(26,0);
	for(ll i=0;i<m;i++){
		cntp[p[i]-'a']++;cntt[t[i]-'a']++;
	}
	vector<ll>res;
	if(cntt==cntp){res.push_back(1);}
	for(ll i=m;i<n;i++){
		cntt[t[i]-'a']++;
		cntt[t[i-m]-'a']--;
		if(cntt==cntp){res.push_back(i-m+2);}
	}
	lout(res.size());
	for(const ll &pos:res){oout(pos);}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
