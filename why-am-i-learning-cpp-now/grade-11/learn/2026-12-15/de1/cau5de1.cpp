#include <iostream>
#include <string>
#include <vector>
using namespace std;
#define tname "cau5de1"
#define ll long long 
// __extension__ typedef __int128 i128;
const ll maxn=1005,modn=1000000007;
ll dp[maxn][maxn];
vector<string>s;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll n,m;
	cin>>n>>m;
	s.assign(n+5,string());
	for(ll i=1;i<=n;i++){cin>>s[i];}
	dp[1][1]=1;
	for(ll i=1;i<=n;i++){
		for(ll j=1;j<=m;j++){
			if(s[i][j-1]=='#'){
				dp[i][j]=0;
			}else if(i>1 or j>1){
				dp[i][j]=(dp[i-1][j]+dp[i][j-1])%modn;
			}
		}
	}
	cout<<dp[n][m]<<"\n";
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
