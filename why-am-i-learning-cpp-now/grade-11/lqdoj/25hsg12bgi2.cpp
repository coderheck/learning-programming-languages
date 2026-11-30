#include <iostream>
#include <unordered_map>
using namespace std;
// #define tname "25hsg12bgi2"
#define tname "duongdep"
#define ll long long 
#define umap unordered_map
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=100005;
ll n,k,a,res=-1,resst=-1,sum=0;
umap<ll,ll>pos;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>k;
	pos[0]=0;
	for(ll i=1;i<=n;i++){
		cin>>a;sum+=(a-k);
		if(pos.find(sum)!=pos.end()){
			ll len=i-pos[sum],st=pos[sum]+1;
			if(len>res or (len==res and st<resst)){res=len,resst=st;}
		}else{
			pos[sum]=i;
		}
	}
	if(res==-1){lout("0");return 0;}
	lout(resst<<" "<<res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
