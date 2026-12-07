#include <cstring>
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define tname "23adiv2"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll q,l,r,dp[20][2][10];vector<ll>ds;
ll sol(ll pos,ll sml,ll rem){
	if(pos==(ll)ds.size()){return rem==0;}
	if(dp[pos][sml][rem]!=-1){return dp[pos][sml][rem];}
	ll lim = sml ? ds[pos] : 9, res=0;
	for(ll d=0;d<=lim;d++){
		res+=sol(pos+1, sml and (d==lim), (rem+d)%9);
	}
	return dp[pos][sml][lim]=res;
}
ll f(ll x){
	if(x<0){return 0;}
	if(x==0){return 1;}
	vector<ll>dss;
	while(x){dss.push_back(x%10);x/=10;}
	reverse(dss.begin(),dss.end());
	ds=dss;
	memset(dp,-1,sizeof dp);
	return sol(0,1,0);
}
// ll sexx(){ // sub infinite / 36ms max
// 	return r/9 - (l-1)/9;
// }
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>q;
	while(q--){
		cin>>l>>r;
		lout(f(r)-f(l-1));
		// lout(sexx());
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
