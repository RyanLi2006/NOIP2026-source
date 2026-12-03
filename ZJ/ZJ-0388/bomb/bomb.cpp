#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+7;

int C,T,n,q,a[N],x[N],SL[N],SR[N],bL[N],bR[N];
int lg[N],stL[N][25],stR[N][25];
int b,y,tim,L,R,way,ans;

void init(){
	cin>>n>>q;
	for(int i=0;i<=n+1;i++)SL[i]=SR[i]=a[i]=x[i]=0;
	for(int i=1;i<=n;i++)cin>>a[i], SL[i]=SL[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=n;i;i--) SR[i]=SR[i+1]+a[i];
	for(int i=1;i<=n;i++) bL[i]=a[i]-SL[i-1], stL[i][0]=bL[i];
	for(int i=n;i;i--) bR[i]=a[i]-SR[i+1], stR[i][0]=bR[i];
	
	for(int j=1;j<=lg[n];j++)
		for(int i=1;i+(1ll<<j)-1<=n;i++){
			stL[i][j]=max(stL[i][j-1],stL[i+(1ll<<(j-1))][j-1]);
			stR[i][j]=max(stR[i][j-1],stR[i+(1ll<<(j-1))][j-1]);
		}
}

int ask(int l,int r,int typ){
	if(l>r)swap(l,r);
	int P=lg[r-l+1];
	if(typ==0)return max(stL[l][P],stL[r-(1ll<<P)+1][P]);
	return max(stR[l][P],stR[r-(1ll<<P)+1][P]);
}

bool chkR(int i){
	if(i==n+1)return 0;
	if(x[i]-y<=tim&&b-SL[L]>=ask(R,i,0)) return 1;
	return 0;
}
bool chkL(int i){
	if(i==0)return 0;
	if(y-x[i]<=tim&&b-SR[R]>=ask(i,L,1)) return 1;
	return 0;
}

int getR(){ //the first enemy I cannot defeat
	int l=R,r=n;
	while(l<r){
		int mid=(l+r)>>1;
		if(!chkR(mid)) r=mid;
		else l=mid+1;
	}
	if(chkR(n))return n+1;
	return l;
}
int getL(){ //the first enemy I cannot defeat
	int l=1,r=L;
	while(l<r){
		int mid=(l+r)>>1;
		if(chkL(mid+1)) r=mid;
		else l=mid+1;
	}
	if(chkL(1))return 0;
	return l;
}


signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

	cin>>C>>T;
	while(T--){
		for(int i=1;i<=q;i++)cout<<0<<' ';
		cout<<'\n';
	}
	return 0;
}
