#include <iostream>
#include <cmath>
using namespace std;
#define tname "cau4"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=200005,maxp=1000000,LOG=18;
ll txp(const ll &x){return 1ll<<x;}
bool pr[maxp+5];
void prr(){
	pr[0]=pr[1]=true;
	for(ll i=1;i*i<=maxp;i++){
		if(!pr[i]){
			for(ll j=i*i;j<=maxp;j+=i){pr[j]=true;}
		}
	}
}
ll n,k,d,a[maxn],pp[maxn];
ll stmin[LOG][maxn],stmax[LOG][maxn];
void makest(){
	for(ll i=1;i<=n;i++){stmin[0][i]=stmax[0][i]=a[i];}
	for(ll e=1;e<=log2(n);e++){
		for(ll i=1;i+txp(e)-1<=n;i++){
			stmin[e][i]=min(stmin[e-1][i],stmin[e-1][i+txp(e-1)]);
			stmax[e][i]=max(stmax[e-1][i],stmax[e-1][i+txp(e-1)]);
		}
	}
}
ll getmax(const ll &l,const ll &r){
	ll k=log2(r-l+1);
	return max(stmax[k][l],stmax[k][r-txp(k)+1]);
}
ll getmin(const ll &l,const ll &r){
	ll k=log2(r-l+1);
	return min(stmin[k][l],stmin[k][r-txp(k)+1]);
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	prr();
	cin>>n>>k>>d;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		pp[i]=pp[i-1]+(!pr[a[i]]);
	}
	makest();
	ll res=0;
	if(n<=2000){
		for(ll l=1;l<=n;l++){
			for(ll r=l;r<=n;r++){
				if(getmax(l,r)-getmin(l,r) > d){break;}
				if(pp[r]-pp[l-1] >= k){res++;}
			}
		}
	}else{
		for(ll l=1;l<=n;l++){
			ll rmin=n+1,rmax=-1,i=l,j=n,m;
			while(i<=j){ // min r sao cho [l,r] đủ snt
				m=(i+j)>>1;
				if(pp[m]-pp[l-1] >= k){rmin=m;j=m-1;}else{i=m+1;}
			}
			if(rmin==n+1){break;}
			i=rmin,j=n;
			while(i<=j){ // max r sao cho max[l,r]-min[l,r] <= D
				m=(i+j)>>1;
				if(getmax(l,m)-getmin(l,m) <= d){rmax=m;i=m+1;}else{j=m-1;}
			}
			if(rmax>=rmin){res+=(rmax-rmin+1);}
		}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
