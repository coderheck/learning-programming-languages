#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define tname "bai03"
#define ll long long
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=200005,inff=1ll<<62;
ll m,n;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
    cin>>m>>n;
    if(m==1){ // pref 1d => kadane
        vector<ll>a(n+5,0);
        for(ll i=1;i<=n;i++){cin>>a[i];}
        ll res=a[1],cur=a[1];
        for(ll i=2;i<=n;i++){
            cur=max(a[i],cur+a[i]);
            res=max(res,cur);
        }
        lout(res);
    }else{ // pref 2d
        vector<vector<ll>>  a(m+5,vector<ll>(n+5,0)),
                            sum(m+5,vector<ll>(n+5,0));
        for(ll i=1;i<=m;i++){
            for(ll j=1;j<=n;j++){cin>>a[i][j];}
        }
        if(m<=10 and n<=10){
            for(ll i=1;i<=m;i++){
                for(ll j=1;j<=n;j++){
                    sum[i][j]=a[i][j]+sum[i-1][j]+sum[i][j-1]-sum[i-1][j-1];
                }
            }
            ll res=0;
            for(ll i=1;i<=m;i++){
                for(ll j=1;j<=n;j++){ // (i,j) trai tren
                    for(ll u=i;u<=m;u++){
                        for(ll v=j;v<=n;v++){ // (u,v) phai duoi
                            res=max(res,sum[u][v]-sum[i-1][j]-sum[i][j-1]+sum[i-1][j-1]);
                        }
                    }
                }
            }
            lout(res);
        }else{
            // quy moi cot ve mot phan tu a_i => quy ve sub 3
            vector<ll> ssum(n+5,0);
            for(ll i=1;i<=n;i++){
                for(ll j=1;j<=m;j++){ssum[i]+=a[j][i];}
            }
            ll res=ssum[1],cur=ssum[1];
            for(ll i=2;i<=n;i++){
                cur=max(ssum[i],cur+ssum[i]);
                res=max(res,cur);
            }
            lout(res);
        }
    }
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
//
