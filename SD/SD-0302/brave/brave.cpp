#include<bits/stdc++.h>
#define l(x) ((x)&-(x))
#define pb push_back
#define pf push_front
#define ppb pop_back
#define ppf pop_front
#define A first
//#define B second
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
const int N=5e5+10;
const int LOG=21;
int g,T,n,Q,a[N],x[N],l,r,mid;ll B,y,R,sum[N],ml[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
//	cout<<fixed<<setprecision(2);
	cin>>g>>T;
	if(g>=15&&g<=17)
		while(T--){
			cin>>n>>Q;
			for(int i=1;i<=n;i++)
			{cin>>a[i];sum[i]=sum[i-1]+a[i];
			ml[i]=max(ml[i-1],a[i]-sum[i-1]);}
			for(int i=1;i<=n;i++) cin>>x[i];
			while(Q--){
				cin>>B>>y>>R;
				if(R<x[1]-y||a[1]>B){cout<<B<<' ';CT;}
				l=1,r=n;
				while(l<r){
					mid=l+r+1>>1;
					if(ml[mid]<=B&&x[mid]-y<=R) l=mid;
					else r=mid-1;
				}
				cout<<B+sum[l]<<' ';
			}
			cout<<'\n';
		}
	

//	system("fc/W brave7.ans text.out");
	return 0;
}

