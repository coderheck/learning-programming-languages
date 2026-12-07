#include <iostream>
#include <vector>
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
ll n,m;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
    vector<vector<char>>a(n+5,vector<char>(m+5));
    for(ll i=1;i<=n;i++){
        for(ll j=1;j<=m;j++){cin>>a[i][j];}
    }
    if(n==1 and m==1){
        lout((a[1][1]=='*' ? "1" : "0"));return 0;
    }else if(n==1){
        ll res=0;
        for(ll i=1;i<=m;i++){
            if(a[1][i]=='*'){res++;}
        }
        lout(res);
        return 0;
    }else{
        vector<vector<ll>>dp(n+5,vector<ll>(m+5,0));
        for(ll i=1;i<=n;i++){
            for(ll j=1;j<=m;j++){
                ll m=(a[i][j]=='*');
                dp[i][j] = m+max(dp[i-1][j],dp[i][j-1]);
            }
        }
        lout(dp[n][m]);
    }
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
