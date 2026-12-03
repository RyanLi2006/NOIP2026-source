#include<bits/stdc++.h>
#define endl '\n'
#define int long long
#define pb push_back
#define fi first
#define se second
#define mem(x,v) memset(x,v,sizeof x) 
using namespace std;
const int N = 2e4+5;

int c,t,n,m;
int a[N],x[N];

void solve(){
	cin>>n>>m;
//	cout<<n<<" "<<m<<endl;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1,b,y,r;i<=m;i++){
		cin>>b>>y>>r;
//		cout<<"#$"<<i<<endl;
		int id=n+1;
		for(int i=1;i<=n;i++)if(x[i]>=y){id=i;goto out;}
		out:;
		if(id==n+1||r<(x[id]-y)){
			cout<<b<<" ";continue;
		}
		r-=(x[id]-y);
		int pos,fl,L=id,R=id,cnt=0;
		if(b>=a[id])b+=a[id],fl=1,pos=id;
		else{
			fl=-1;int dis=x[id]-x[id-1];
			if(b<a[id-1]||id==1||r<dis){
//				cout<<"###"<<i<<endl;
				cout<<b<<" ";continue;
			}
			else{
				r-=dis,pos=L=R=id-1,fl=-1;
				b+=a[id-1];
			}
		}
		while(r>=0){
//			cout<<"#:"<<b<<" "<<pos<<" "<<r<<endl;
			if(fl==1){
				if(R==n)goto ed;
				int dis=x[R+1]-x[pos];
				if(r<dis)goto ed;
				r-=dis,pos=R+1;
				if(b>=a[pos])b+=a[pos],R++,cnt=0;
				else fl=-1,cnt++;//cout<<"P:"<<pos<<endl;
			}
			else if(fl==-1){
				if(L==1)goto ed;
				int dis=x[pos]-x[L-1];
				if(r<dis)goto ed;
				r-=dis,pos=L-1;
				if(b>=a[pos])b+=a[pos],L--,cnt=0;
				else fl=1,cnt++;
			}
			if(cnt==2){
//				cout<<"#E#E#:"<<i<<endl;
				goto ed; 
			}
		}
		ed:;
		cout<<b<<" ";
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(cin>>c>>t;t;t--)solve();return 0;
}

//6 6
//908269799 87653265 280292833 492708682 232337426 490592013
//874483715 874483732 874483752 874483769 874483778 874483788
//614053556 874483720 267
//422771278 874483775 163
//269690872 874483742 992
//9345976 874483776 299
//260113690 874483755 349
//642103691 874483794 645
