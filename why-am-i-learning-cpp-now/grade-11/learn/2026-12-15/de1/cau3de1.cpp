#include <iostream>
#include <algorithm>
using namespace std;
#define tname "cau3de1"
#define ll long long 
// __extension__ typedef __int128 i128;
const ll maxn=1005,inff=1ll<<62;

ll a[maxn][maxn],p[maxn][maxn];

int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll m,n,k;
	cin>>m>>n>>k;
	ll bestrow=1,maxrow=-inff;
	for(ll i=1;i<=m;i++){
		ll sum=0;
		for(ll j=1;j<=n;j++){
			cin>>a[i][j];
			sum+=a[i][j];
			p[i][j]=a[i][j]+p[i-1][j]+p[i][j-1]-p[i-1][j-1];
		}
		if(sum>maxrow){maxrow=sum;bestrow=i;}
	}
	ll dom=0,maxsq=-inff;
	for(ll i=1;i<=m;i++){
		for(ll j=1;j<=n;j++){
			bool ok=1;
			if(i>1&&a[i][j]<=a[i-1][j]){ok=false;}
			if(i<m&&a[i][j]<=a[i+1][j]){ok=false;}
			if(j>1&&a[i][j]<=a[i][j-1]){ok=false;}
			if(j<n&&a[i][j]<=a[i][j+1]){ok=false;}
			if(ok){dom++;}
		}
	}
	for(int i=k;i<=m;i++){
		for(int j=k;j<=n;j++){
			ll cur=p[i][j]-p[i-k][j]-p[i][j-k]+p[i-k][j-k];
			if(cur>maxsq){maxsq=cur;}
		}
	}
	cout<<bestrow<<" "<<maxrow<<"\n"<<dom<<"\n"<<maxsq<<"\n";
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
