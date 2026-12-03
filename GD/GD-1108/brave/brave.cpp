#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e5,P=20;

struct Monster{
	int a;
	int x;
};

int C,T;
int n,Q;
int a[N+5];
int sum[N+5];
int lg[N+5];
int st[N+5][P+5];
Monster mon[N+5];

bool cmp(Monster x,Monster y){
	return x.x<y.x;
}

int find(int x){
	int l=1,r=n,res=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(mon[mid].x>x) r=mid-1;
		else res=mid,l=mid+1;
	}
	return res;
}

void init(){
	int now=0;
	memset(st,0x3f3f3f3f,sizeof(st));
	for(int i=1;i<=n;i++){
		st[i][0]=a[i];
		lg[i]=now;
		if((1<<now)<=i) now++;
	}
	for(int j=1;j<=P;j++){
		for(int i=1;i<=n;i++){
			if(i+(1<<j)-1<=n) st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
	return ;
}

int query(int l,int r){
	if(l>r) return 0;
	if(l==r) return a[l];
	int tmp=lg[r-l+1]-1;
	return max(st[l][tmp],st[r-(1<<tmp)][tmp]);
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T; 
	mon[0].x=-1000000000;
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++) cin>>mon[i].a;
		for(int i=1;i<=n;i++) cin>>mon[i].x;
		sort(mon+1,mon+1+n,cmp);
		if(15<=C&&C<=17){
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+mon[i].a;
			for(int i=1;i<=n;i++) a[i]=mon[i].a-sum[i-1];
			init();
			for(int i=1;i<=Q;i++){
				int b,x,t;
				cin>>b>>x>>t;
				int now=0;
				for(int j=P;j>=0;j--){
					if(st[now+1][j]<=b) now+=(1<<j);
				}
				if(mon[now].x-x<=t) cout<<b+sum[now]<<" ";
				else cout<<b+sum[find(x+t)]<<" ";
			}
			cout<<"\n";
		}else{
			for(int i=1;i<=Q;i++){
				int b,x,t;
				cin>>b>>x>>t;
				int l=find(x);
				int r=l+1;
				int upd=1,f=0,now=x;
				while(((f==0&&r<=n)||(f==1&&l>=1))&&t>0){
					int nxt=(f==0)?r:l;
					t-=abs(mon[nxt].x-x);
					x=mon[nxt].x;
					if(mon[nxt].a<=b){
						if(t>=0){
							b+=mon[nxt].a;
							if(f==0) r=nxt+1;
							else l=nxt-1;
							upd=1;
						}else{
							break;
						}
					}else{
						f^=1;
						if(upd==0) break;
						upd=0;
					}
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}
