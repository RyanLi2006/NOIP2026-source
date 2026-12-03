#include<bits/stdc++.h>
#define l(x) ((x)&-(x))
#define pb push_back
#define pf push_front
#define ppb pop_back
#define ppf pop_front
#define A first
#define B second
#define CT continue
#define RT return
#define pq priority_queue
#define mst multiset
#define umap unordered_map
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
typedef vector<int> vi;
typedef stack<int> si;
const int N=1e5+10;
const int LOG=21;
int g,T;ll a,b,k,t;vi v;
ll cg(ll a,ll k){return k*(a/k+((a%k)>0));}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
//	cout<<fixed<<setprecision(2);
	cin>>g>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){cout<<a<<'\n';continue;}
		if(a>b) swap(a,b);k=b-a;
		if(a<k){
			v.clear();
			for(int i=1;i<=sqrt(k);i++)
				if(!(k%i)){
					v.pb(i);
					if(i*i!=k) v.pb(k/i);
				}
			sort(v.begin(),v.end());
			cout<<v[(lower_bound(v.begin(),v.end(),a)-v.begin())]+k<<'\n';
		}else cout<<cg(a,k)*cg(b,k)/k<<'\n';
	}

//	system("fc/W a.out b.out");
	return 0;
}
/*

*/
