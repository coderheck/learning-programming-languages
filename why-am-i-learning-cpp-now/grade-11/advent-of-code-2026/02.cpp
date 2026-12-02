#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;
#define tname "02"
// #define tname "02_test"
#define umap unordered_map
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string	s, // prog
		p = "roygbv"; // initial path
int res = 0;
umap<char,int> pos;
void p1(){
	// max jump = 6 (which is the initial cycle length)
	int j = 0; // current pos
	// up arrow is current pos, star arrow is next pos
	for(const char &to:s){
		if(pos[to]<j){
			// roygbv
			//  ^ ^
			//  * |
			res += 6 - j + pos[to];
		}else if(pos[to]>j){
			// roygbv
			//  ^ ^
			//  | *
			res += pos[to] - j;
		}else{
			// roygbv
			//   ^
			res += 6; // full cycle
		}
		j = pos[to];
	}
	lout(res);
}
void p2(){
	// greedy sorting: first instructions should be all 'r's then 
	// whatever is farthest to the right in the initial path will be 
	// placed next
	umap<char,int> cnt;
	for(const char &c:s){cnt[c]++;}
	string ss(cnt['r'],'r');
	for(int i=p.size()-1;i>=1;i--){
		ss.append(cnt[p[i]], p[i]);
	}
	// lout(ss);
	s = ss;
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	pos['r']=0,pos['o']=1,pos['y']=2,pos['g']=3,pos['b']=4,pos['v']=5;
	cin>>s;
	p2(); // comment out for part 1
	p1();
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
