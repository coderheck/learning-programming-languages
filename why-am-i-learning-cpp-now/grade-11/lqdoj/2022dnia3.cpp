#include <iostream>
#include <deque>
using namespace std;
#define tname "2022dnia3"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
__extension__ typedef __int128 i128;
void pr(i128 n){
	if(n==0){lout("0");return;}
	// string s;
	deque<ll>q;
	while(n){
		// s+=('0'+n%10);
		q.push_front(n%10);
		n/=10;
	}
	while(q.size()){cout<<q.front();q.pop_front();}
	// lout(s);
}
size_t N;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>N;
	i128 n=N, res=(n-1)*n/2 + 1;
	pr(res);
	// lout(( (N * (N - 1))/2 + 1 ));
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
