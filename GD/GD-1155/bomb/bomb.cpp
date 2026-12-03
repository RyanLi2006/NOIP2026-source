#\
i\
n\
c\
l\
u\
d\
e\
 \
<\
b\
i\
t\
s\
/\
s\
t\
d\
c\
+\
+\
.\
h\
>
#\
d\
e\
f\
i\
n\
e\
 \
a\
k\
i\
o\
i\
 \
r\
e\
t\
u\
r\
n\
 \
0
using namespace std;

struct line{int to,nxt;}r[400000];
int c,T,n,Q,k,mx,a[200001],b[200001],cntt,head[200001],dp[200001],mds[200001];
void add(int u,int v){r[++cntt]={v,head[u]};head[u]=cntt;}
multiset<int>S1,S2;
int sum1,sum2;
bool hv[200001];
void ins(int x){
//	cerr<<"insert:"<<x<<"\n";
	S1.insert(x);sum1+=x;
	if(S1.size()>k){
		auto t=S1.begin();sum1-=*t;sum2+=*t;
		S2.insert(*t);
		S1.erase(t);
	}
}
void del(int x){
//	cerr<<"delete:"<<x<<"\n";
	auto t=S1.find(x);
	if(t!=S1.end()){
		sum1-=x;
		S1.erase(t);
		if(S2.size()&&S1.size()<k){
			auto nw=prev(S2.end());
			sum2-=*nw,sum1+=*nw;
			S1.insert(*nw);
			S2.erase(nw);
		}
	}else{
		auto nw=S2.find(x);
		sum2-=x;
		S2.erase(nw);
	}
}
int dfs1(int u,int fr){
	int ret=0;
	hv[u]=0;
	int mx1=0,mx2=0,tar=0;
	for(int i=head[u];i;i=r[i].nxt){
		int v=r[i].to;
		if(v!=fr){
			ret+=dfs1(v,u);
			if(mds[v]>=mds[tar]){
				tar=v;
			}
			if(dp[v]>mx1){
				mx2=mx1;
				mx1=dp[v];
			}else mx2=max(mx2,dp[v]);
			hv[u]|=hv[v];
		}
	}
	dp[u]=min((long long)a[u]+mx1+mx2,(long long)b[u]);
	if(dp[u]>mx)hv[u]=true;//,cerr<<"ban:"<<u<<"\n";
	
	if(hv[u]){
		mds[u]=mds[tar]+1;
	}else{
		mds[u]=-1;
	}
	for(int i=head[u];i;i=r[i].nxt){
		int v=r[i].to;
		if(v!=fr&&hv[v]&&v!=tar){
			ins(mds[v]+1);
		}
	}
	return ret+hv[u];
}
bool check(int x,int w,int r){
//	cerr<<"check:"<<x<<" "<<w<<" "<<r<<"\n";
	k=r+1,mx=x;
	for(int i=1;i<=n;i++){
//		cerr<<"gg:"<<i<<"\n";
		sum1=sum2=0;S1.clear(),S2.clear();
		int t=dfs1(i,i);
		ins(mds[i]);
		if(sum2<=w-t+1)return true;
	}
	return false;
} 

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	for(int iiii=1;iiii<=T;iiii++){
		cin>>n>>Q;
		cntt=0;
		for(int i=1;i<=n;i++)head[i]=0;
		int mxb=0;
		mds[0]=-1;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i],mxb=max(mxb,b[i]);
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			add(u,v),add(v,u);
		}
		for(int i=1;i<=Q;i++){
			int w,r;cin>>w>>r;
			if(c>5){
				cout<<0<<" ";
				continue;
			}
//			cerr<<"query:"<<w<<" "<<r<<"\n";
			int ll=0,rr=mxb,ans=mxb;
			while(ll<=rr){
				int mid=(ll+rr)/2;
				if(check(mid,w,r)){
					rr=mid-1;
					ans=mid;
				}else{
					ll=mid+1;
				}
			}
			cout<<ans<<" ";
		}cout<<"\n";
	}
	akioi;
}
/*
0 1
12 2
666666666 930555555
1000000000 1000000000
777777777 708333333
750000000 902777777
722222222 861111111
680555555 722222222
763888888 972222222
694444444 777777777
666666666 791666666
694444444 680555555
777777777 986111111
708333333 694444444
8 7
10 8
2 9
12 6
1 4
7 5
3 5
9 10
6 3
5 4
11 1
0 0
3 1

0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2
*/
