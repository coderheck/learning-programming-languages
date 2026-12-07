#include <iostream>
#include <algorithm>
using namespace std;
#define tname "cau4"
#define ll long long
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=200005,maxp=1000000,inff=1ll<<62;
ll n,K,S,a[maxn],sum[maxn],res=inff;
bool pp[maxn],pr[maxp+5];
void prsieve(){
    pr[0]=pr[1]=true;
    for(ll i=2;i*i<=maxp;i++){
        if(!pr[i]){
            for(ll j=i*i;j<=maxp;j+=i){pr[j]=true;}
        }
    }
}
void sub2(){
    for(ll l=1;l<=n;l++){
        for(ll r=l;r<=n;r++){
            ll pc=0;
            if(sum[r]-sum[l-1]<S){continue;}
            for(ll u=l;u<=r;u++){if(pp[u]){pc++;}}
            if(pc>=K){res=min(res,r-l+1);}
        }
    }
}
void sub3(){
    ll l=1,r=1;
    while(l<=n&&r<=n){

    }
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
        freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
    cin>>n>>K>>S;
    prsieve();
    for(ll i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
        pp[i]=!pr[a[i]];
    }
    if(n<=5000){sub2();}else{sub3();}
    lout((res==inff?-1:res));
}
// yo = gurt
// your = mom
// seg = tree
// code = fire
// status = AC
