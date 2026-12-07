#include <iostream>
#include <vector>
using namespace std;
#define tname "d13permu"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll modn=1000000007;
ll m,t;
vector<ll>d;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>m>>t;
	d.assign(m+5,0);
	for(ll i=1,l,r;i<=t;i++){
		cin>>l>>r;
		d[l]++;d[r+1]--;
	}
	ll k=0,cur=0;
	for(ll i=1;i<=m;i++){
		cur+=d[i];
		if(cur>0){k++;}
	}
	ll r=m-k,fact_r=1;
	for(ll i=2;i<=r;i++){
		fact_r=(fact_r*i)%modn;
	}
	if(k==0){lout(fact_r);return 0;}
	ll	d0=fact_r,
		d1=(r*fact_r)%modn;
	for(ll i=2,d2;i<=k;i++){
		d2 = ((r+i-1) * d1 + (i-1) * d0)%modn;
		d0=d1; d1=d2;
	}
	lout(d1);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
