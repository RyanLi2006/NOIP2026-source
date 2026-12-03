#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
int mx[20][500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	vector<int> lg(500005);
	for(int i=2;i<=500000;i++)
		lg[i]=lg[i>>1]+1;
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		vector<int> A(n+1),x(n+1);
		for(int i=1;i<=n;i++)
			cin>>A[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=n;i++)
			mx[0][i]=A[i];
		for(int i=1;i<=lg[n];i++)
			for(int j=1;j+(1<<i)-1<=n;j++)
				mx[i][j]=max(mx[i-1][j],mx[i-1][j+(1<<i-1)]);
		auto querymx=[&](int l,int r){
			int t=lg[r-l+1];
			return max(mx[t][l],mx[t][r-(1<<t)+1]);
		};
		auto querynxt=[&](int p,ll v){
			int l=p,r=n,mid;
			while(l<r){
				mid=l+r>>1;
				if(querymx(p,mid)>v)  r=mid;
				else  l=mid+1;
			}
			return l;
		};
		auto querypre=[&](int p,ll v){
			int l=1,r=p,mid;
			while(l<r){
				mid=l+r>>1,mid++;
				if(querymx(mid,p)>v)  l=mid;
				else  r=mid-1;
			}
			return l;
		};
		vector<ll> pre(n+1);
		for(int i=1;i<=n;i++)
			pre[i]=pre[i-1]+A[i];
		while(q--){
			int y;
			ll b,r;
			cin>>b>>y>>r;
			int L,R,cnt=0,dir=1;
			L=upper_bound(x.begin()+1,x.end(),y)-x.begin(),R=L-1;
			int tl=L,tr=R;
			bool start=1;
			while(r>0){
				cnt++;
				bool flag=0;
				while(1){
					if((dir==1&&R==n)||(dir==-1&&L==1)){
						r=0;
						break;
					}
					int pos=(dir==1?querynxt(R+1,b):querypre(L-1,b)),st=(dir==1?R:L),p=(start?y:x[st]);
					start=0;
					bool t=0;
					if(abs(x[pos]-p)>r){
						t=1;
						if(dir==1)  pos=upper_bound(x.begin()+1,x.end(),p+r)-x.begin();
						else  pos=lower_bound(x.begin()+1,x.end(),p-r)-x.begin()-1;
					}
					r-=(abs(x[pos]-p));
					if(dir==1)  b+=pre[pos-1]-pre[R],R=pos-1;
					else  b+=pre[L-1]-pre[pos],L=pos+1;
					if(t)  break;
					if(abs(pos-st)>1)  flag=1;
					if(b>=A[pos]){
						if(dir==1)  R=pos;
						else  L=pos;
						flag=1,b+=A[pos];
						continue;
					}
					else{
						if(dir==1)  r-=x[pos]-x[L],dir=-1;
						else  r-=x[R]-x[pos],dir=1;
						break;
					}
				}
				if(!flag&&cnt!=1)  break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}