#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18+7;
mt19937 rnd(random_device{}());
const int N=5e5+5;
const int lgN=21;
int a[N],x[N],he[N];
unordered_map<int,int> mp;
int f[N][lgN];
int g[N][lgN];
int n,Q;
void init(){
	for(int j=1;j<=19;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
			
		}
		for(int i=(1<<j);i<=n;i++){
			g[i][j]=max(g[i][j-1],g[i-(1<<(j-1))][j-1]);
		}
	}
}
int qmax(int l,int r){
	int len=__lg(r-l+1);
	return max(f[l][len],f[r-(1<<len)+1][len]);
}
struct State{
	int tail,head;
	int b,y,r;
};
bool calr(State &st){
	int maxj=19;
	while(maxj>=0){
		if(st.head+(1<<maxj)-1>n){
			maxj--;continue;
		}
		bool flag=false;
		for(int curj=maxj;curj>=0;curj--){
			if(f[st.head][curj]<=st.b){
				int r=st.head+(1<<curj);
				if(x[r-1]-st.y>st.r){
					curj--;
					continue;
				}
				flag=true;
				st.r-=x[r]-st.y;
				//cout<<"jump head : "<<st.head<<" to ";
				//cout<<"cost "<<x[r]-st.y<<"\n";
				st.b+=he[r-1]-he[st.head-1];
				st.head=st.head+(1<<curj);
				st.y=x[st.head];
				//cout<<st.head<<"\n";
			}
		}
		if(!flag) break;
	}
	return (abs(x[st.head]-st.y)<st.r);
}
bool call(State &st){
	int maxj=19;
	while(maxj>=0){
		if(st.tail-(1<<maxj)+1<1){
			maxj--;continue;
		}
		bool flag=false;
		for(int curj=maxj;curj>=0;curj--){
			if(g[st.tail][curj]<=st.b){
				int l=st.tail-(1<<curj);
				if(st.y-x[l+1]>st.r){
					curj--;
					continue;
				}
				flag=true;
				st.r-=st.y-x[l];
				//cout<<"jump tail : "<<st.tail<<" to ";
				st.b+=he[st.tail]-he[l];
				st.tail=st.tail-(1<<curj);
				st.y=x[st.tail];
				//cout<<st.tail<<"\n";
			}
		}
		if(!flag) break;
	}
	return (abs(x[st.tail]-st.y)<st.r);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		mp.clear();
		cin>>n>>Q;
		for(int i=1;i<=n;i++) cin>>a[i],he[i]=he[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i],mp[x[i]]=i;
		for(int i=1;i<=n;i++){
			f[i][0]=a[i];
			g[i][0]=a[i];
		}
		init();
		//for(int i=1;i<=n;i++) cout<<f[i][1]<<" ";
		//cout<<"\n";
		for(int i=1;i<=Q;i++){
			int b,y,r;cin>>b>>y>>r;
			int head=lower_bound(x+1,x+n+1,y)-x;
			int tail=head-1;
			if(head>n or x[head]-y>r){
				cout<<b<<" ";
				continue;
			}
			r-=x[head]-y;
			y=x[head];
			State st={tail,head,b,y,r};
			for(int _=1;_<=30;_++){				
				if(!calr(st)) break;
				if(st.r<=0 or st.head==n+1){
					break;
				}
				if(!call(st)) break;
				if(st.r<=0 or st.tail==0){
					break;
				}
			}
			cout<<st.b<<" ";
		}
		cout<<'\n';
	}
}
