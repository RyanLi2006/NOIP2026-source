#include<bits/stdc++.h>
using namespace std;
inline long long read(){
	long long x=0;
	long long f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3ll)+(x<<1ll)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
const int N=5e5+100;
int Max(int x,int y){
	return x>y?x:y;
}
int Min(int x,int y){
	return x<y?x:y;
}
int n;
int q;
int a[N];
int x[N];
int st[N][20];
int lg[N];
int get(int l,int r){
	int len=r-l+1;
	return Max(st[l][lg[len]],st[r-(1<<lg[len])+1][lg[len]]);
}
long long pre[N];
void solve(){
	n=read();
	q=read();
	for(int i=1;i<=n;i++)a[i]=read(),st[i][0]=a[i],pre[i]=pre[i-1]+a[i]*1ll;
	for(int i=1;i<=n;i++)x[i]=read();
	for(int i=1;i<=19;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			st[j][i]=Max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
		}
	}
	vector<long long>ans;
	while(q--){
		int b=read();
		int y=read();
		long long r=read();
		if(x[n]<y){
			ans.push_back(b);
			continue;
		}
		long long now=b;
		int L=-1;
		int R=-1;
		int id=-1;
		id=lower_bound(x+1,x+1+n,y)-x;
		r-=x[id]-y;
		if(id>1){
			L=id-1;
		}
		if(r<0){
			ans.push_back(b);
			continue;
		}
		R=id;
		long long lst=0;
		int cnt=0;
		while(r>=0){
			if(now==lst){
				cnt++;
			}
			else cnt=0;
			lst=now;
			if(cnt>2)break;
			if(id==L){
				int ll=1;
				int rr=id;
				int as=id+1;
				while(ll<=rr){
					int mid=(ll+rr)>>1;
					int A=get(mid,id);
					int len=x[id]-x[mid];
					if(len>r||A>now)ll=mid+1;
					else as=mid,rr=mid-1;
				}
				as--;
				if(!as){
					r=-1;
					now+=pre[id];
					continue; 
				}
				r-=x[id]-x[as];
				now+=pre[id]-pre[as];
				if(r<0){
					break;
				}
				if(a[as]<=now){
					now+=a[as];
					L=as-1;
					if(L==0){
						r=-1;
						continue;
					}
					r-=x[as]-x[as-1];
					id=L;
				}
				else{
					L=as;
					r-=x[R]-x[L];
					id=R;
					continue;
				}
			}
			if(id==R){
				int ll=id;
				int rr=n;
				int as=id-1;
				while(ll<=rr){
					int mid=(ll+rr)>>1;
					int A=get(id,mid);
					int len=x[mid]-x[id]; 
					if(len>r||A>now)rr=mid-1;
					else as=mid,ll=mid+1;
				}
				as++;
				if(as>n){
					r=-1;
					now+=pre[n]-pre[id-1];
					continue;
				}	
				r-=x[as]-x[id];
				now+=pre[as-1]-pre[id-1];
				if(r<0){
					break;
				}
				if(a[as]<=now){
					now+=a[as];
					R=as+1;
					if(R==n+1){
						r=-1;
						continue;
					}
					r-=x[R]-x[as];
					id=R;
					continue;
				}
				else{
					if(L==-1)break;
					R=as;
					r-=x[R]-x[L];
					id=L;
					continue;
				}
			}
		}
		ans.push_back(now);
	}
	for(auto v : ans)cout<<v<<" ";
	cout<<"\n";
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<=500000;i++)lg[i]=lg[i>>1]+1;
	int c=read();
	int T=read();
	while(T--)solve();
	return 0;
}

