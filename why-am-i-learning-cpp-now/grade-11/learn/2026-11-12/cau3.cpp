#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>
using namespace std;
#define tname "cau3"
#define ll long long
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
 const ll maxn=1005;
ll T,m,n,k;
vector<vector<ll>>a;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
        freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
    cin>>T>>m>>n>>k;
    a.assign(m+5,vector<ll>(n+5));
    for(ll i=1;i<=m;i++){
        for(ll j=1;j<=n;j++){cin>>a[i][j];}
    }
    if(T==1){
        vector<ll>sexy;
        for(ll i=1;i<=m;i++){
            ll ayo=0;
            for(ll j=1;j<=n;j++){ayo=max(ayo,a[i][j]);}
            sexy.push_back(ayo);
        }
        sort(sexy.begin(),sexy.end(),greater<ll>());
        ll res=0;
        for(ll i=0;i<k;i++){res+=sexy[i];}
        lout(res);
    }
}
// yo = gurt
// your = mom
// seg = tree
// code = fire
// status = AC
