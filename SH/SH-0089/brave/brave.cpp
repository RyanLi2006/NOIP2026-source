#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+7,inf=2e9+7;

ll c,t,n,q,a[N],x[N],b,y,len,dir,L,R,lg[N];
ll pre[N],suf[N],f[N],g[N],mx[2][N][30];
bool vis[N];
vector<int> E;

ll query(int l,int r,int k) {
	int tmp=lg[r-l+1];
	return max(mx[k][l][tmp],mx[k][r-(1<<tmp)+1][tmp]);
}

int find(ll u) {
	int lll=1,rrr=n,mid,ans=0;
	while(lll<=rrr) {
		int mid=(lll+rrr)/2;
		if(x[mid]<=u)ans=mid,lll=mid+1;
		else rrr=mid-1;
	}
	return ans;
}

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int aaa=1,bbb=0;
	for(int i=1;i<=500000;i++)  {
		if(aaa>i)lg[i]=bbb-1;
		else aaa*=2,bbb++,lg[i]=bbb-1;
	}
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;x[0]=-inf,x[n+1]=inf;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i],mx[0][i][0]=f[i]=a[i]-pre[i-1];
		for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i],mx[1][i][0]=g[i]=a[i]-suf[i+1];
		for(int i=1;i<=25;i++)
			for(int j=1;(j+(1<<i))-1<=n;j++)
				for(int k=0;k<=1;k++)mx[k][j][i]=max(mx[k][j][i-1],mx[k][j+(1<<(i-1))][i-1]);
		while(q--) {
			cin>>b>>y>>len;dir=0;
			for(int i=0;i<E.size();i++)vis[E[i]]=false;
			E.clear();
			L=find(y);R=L+1;
			len-=x[R]-y,y=x[R];
			while(len>=0) {
				if(dir==0) {
					int l=R,r=n,mid=n,res=R-1;
					while(l<=r) {
						mid=(l+r)/2;
						if(query(R,mid,dir)<=b-pre[R-1]) res=mid,l=mid+1;
						else r=mid-1;
					}
					//cout<<q<<" "<<dir<<" "<<R<<" "<<res<<endl;
					if(x[res]-y>=len) {
						int tmp=find(y+len);
						//cout<<y+len<<" "<<x[tmp]<<" "<<tmp<<endl;
						b+=pre[tmp]-pre[R-1];break;
					}
					else {
						b+=pre[res]-pre[R-1];
						if(res+1>n||vis[res+1])break;
						vis[res+1]=true;E.push_back(res+1);
						len-=2*(x[res+1]-x[R])+(x[R]-x[L]);
						y=x[L],dir=1;
					}
					//cout<<b<<endl;
				}
				else {
					int l=1,r=L,mid=1,res=L+1;
					while(l<=r) {
						mid=(l+r)/2;
						if(query(mid,L,dir)<=b-suf[L+1]) res=mid,r=mid-1;
						else l=mid+1;
					}
					//cout<<q<<" "<<dir<<" "<<res<<" "<<L<<endl;
					if(y-x[res]>=len) {
						int tmp=find(y-len);tmp++;
						if(x[tmp-1]==y-len)tmp--;
						b+=suf[tmp]-suf[L+1];break;
					}
					else {
						b+=suf[res]-suf[L+1];
						if(res-1<1||vis[res-1])break;
						vis[res-1]=true;E.push_back(res-1);
						len-=2*(x[L]-x[res-1])+(x[R]-x[L]);
						y=x[R],dir=0;
					}
					//cout<<b<<endl;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
