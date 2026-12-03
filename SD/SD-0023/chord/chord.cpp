#include<bits/stdc++.h>
#define umap unordered_map
#define mset multiset
#define fi first
#define se second
#define pb push_back
#define mkp make_pair
#define yes cout<<"Yes\n"
#define no cout<<"No\n"
#define all(x) (x).begin(),(x).end()
#define tmin(a,b) (a)=min((a),(b))
#define tmax(a,b) (a)=max((a),(b))
#define cout(x) cout<<fixed<<setprecision(x)
#define int LL

using namespace std;
typedef long long LL;typedef pair<int,int> PII;
typedef vector<int> vi;typedef vector<PII> vp;
typedef array<int,3> a3;typedef vector<a3> va3;

const int Inf=1e18+7;
int a,b;

void clear(){
}
void solve(int Case){
	cin>>a>>b;
	if(a<b) swap(a,b);
	int d=a-b;
	if(!d){
		cout<<a<<"\n";
		return;
	}
	int ans=Inf;
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			int j=i,x=(a+j-1)/j*j,y=x-d;
			tmin(ans,x/j*y);
			if(d/i!=i){
				j=d/i,x=(a+j-1)/j*j,y=x-d;
				tmin(ans,x/j*y);
			}
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t=1;cin>>c>>t;
	while(t--) clear(),solve(c);
	return 0;
}
/*
8:36 ~ 9:00

*/
