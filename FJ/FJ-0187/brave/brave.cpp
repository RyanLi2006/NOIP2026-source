#include<iostream>
using namespace std;
typedef long long ll;
const int MAXN=500007,INF=0x3f3f3f3f;

int n,m,a[MAXN],x[MAXN];
ll apref[MAXN],visL,visR,getL,getR;

void jump(ll &b,ll &p,ll &r,bool &flag){
	int nxt;
	if(flag){
		nxt=n+1;
		for(int L=p+1,R=n+1,mid;L<=R;){
			mid=(L+R)/2;
			if((x[mid]-x[p]>=r)||(apref[mid-1]-apref[getR]+b>apref[mid])){
				R=mid-1;nxt=min(nxt,mid);
			}else{
				L=mid+1;
			}
//			cout<<"mid="<<mid<<",dis="<<x[mid]-x[p]<<",a+="<<apref[mid-1]-apref[p]+b<<'\n';
		}
		b+=apref[nxt-1]-apref[getR];
		r-=x[nxt]-x[p];
		visR=nxt;
		getR=nxt-1;
	}else{
		nxt=0;
		for(int L=0,R=p-1,mid;L<=R;){
			mid=(L+R)/2;
			if(x[p]-x[mid]>=r||apref[getL]-apref[mid+1]+b>apref[mid]){
				L=mid+1;nxt=max(nxt,mid);
			}else{
				R=mid-1;
			}
		}
		b+=apref[getL]-apref[nxt+1];
		r-=x[p]-x[nxt];
		visL=nxt;
		getL=nxt+1;
	}
	p=nxt;flag=!flag;
}
ll query(ll b,ll y,ll r){
	
	bool flag=true;
	ll p=lower_bound(x,x+n+2,y)-x;
	r-=x[p]-y;
	if(b>=a[p]&&r>=0)b+=a[p];
	else flag=false;
	visL=p;visR=p;getL=p;getR=p;
	
//	cout<<"b="<<b<<",p="<<p<<",r="<<r<<'\n';//
	
	while(r>=0){
		if(p==0||p==n+1)break;
		jump(b,p,r,flag);
		if(visL==p||visR==p)break;
//		cout<<"b="<<b<<",p="<<p<<",r="<<r<<'\n';//
	}
	return b;
}

void solve(){
	ll b,y,r;
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		apref[i]=apref[i-1]+a[i];
	}apref[n+1]=INF;
	for(int i=1;i<=n;++i){
		cin>>x[i];
	}x[n+1]=INF;x[0]=-INF;
	for(int i=0;i<m;++i){
		cin>>b>>y>>r;
		cout<<query(b,y,r)<<' ';
//		cout<<"\n======\n";//
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,t;cin>>c>>t;
	for(int i=0;i<t;++i){
		solve();
//		cout<<"============\n";
		cout<<'\n';
	}
	return 0;
}

