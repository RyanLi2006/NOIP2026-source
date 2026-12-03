#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10;
int n,q;
int a[N],x[N];
int sum[N];
int f[N][35];
int find(int pos){
	int id=1;
	if(x[1]>pos) return 1;
	for(int i=23;i>=0;i--){
		int p=(1<<i);
		if((id+p)>n) continue;
		if(x[id+p]<pos) id+=p;
	}
	return id+1;
}
int abc(int x){
	int ans=0;
	while(x){
		x/=2; ans++;
	}
	return ans-1;
}
int abd(int x){
	int ans=1;
	while(x--) ans*=2;
	return ans;
}
int fm(int l,int r){
	int k=r-l;
	int p1=abc(k);
	int maxn=f[l][k];
	maxn=max(maxn,f[r-abd(k)][k]);
	return maxn;
}
int get(int st,int en,int face,int k){
	if(face==1){
		if(a[st]>k) return st;
		for(int i=23;i>=0;i--){
			int p=(1<<i);
			if((p+st)>n) continue;
			if(fm(st,p+st)<=k) st+=p; 
		}
		//cout<<st<<" ";
		if(st==n) return -1;
		return st+1;
	}
	else{
		if(a[en]>k) return en;
		for(int i=23;i>=0;i--){
			int p=(1<<i);
			if((en-p)<1) continue;
			if(fm(en-p,en)<=k) en-=p;
		}
		if(en==1) return -1;
		return en;
	}
}
int check(int now,int pos,int t,int face){
	if(face==1){
		t-=(x[pos]-now);
		if(t<0) return pos-1;
		for(int i=23;i>=0;i--){
			int p=(1<<i);
			if((pos+p)>n) continue;
			if((t-(x[pos+p]-x[pos]))>=0) t-=(x[pos+p]-x[pos]),pos+=p;
		}
		return pos;
	}
	else{
		t-=(now-x[pos]);
		if(t<0) return pos+1;
		//cout<<t<<endl;
		for(int i=23;i>=0;i--){
			int p=(1<<i);
			if((pos-p)<1) continue;
			if((t-(x[pos]-x[pos-p]))>=0) t-=(x[pos]-x[pos-p]),pos-=p;
		}
		return pos;
	}
}
void S( ){
	cin>>n>>q;
	for(int i=0;i<=n+1;i++){
		sum[i]=0;
		for(int j=0;j<35;j++) f[i][j]=0;
	}
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		f[i][0]=a[i];
	}
	for(int k=1;k<=24;k++){
		for(int j=1;j<=n;j++){
			f[j][k]=max(f[j][k-1],f[min(n,j+(1<<(k-1)))][k-1]);
		}
	}
	x[0]=-1; x[n+1]=-1;
	for(int i=1;i<=n;i++) cin>>x[i],x[i]+=1e9+10;
	while(q--){
		int b,y,t; cin>>b>>y>>t;
		y+=1e9+10;
		int r=find(y);//现在在l，r之间 
		//cout<<"AA";
		int l=r-1;
		if(r==n+1) r=-1;
		if(l==0) l=-1;
		int face=1;
		bool f=true;
		int o=35;
		//cout<<l<<" "<<r<<endl;
		while(o--){
			if(face==1){  //正方向移动 
				if(r==-1) break;
				int pos=get(r,n,1,b);//第一个可以至少翻倍的怪物 
				//cout<<"BB"<<pos<<endl;
				if((t<(x[pos]-y))||(pos==-1)){//如果来不及到这里 
					int end=check(y,r,t,1);
					//cout<<end<<endl;
					b+=(sum[end]-sum[r-1]);
					break; 
				}
				t-=(x[pos]-y);
				b+=(sum[pos-1]-sum[r-1]);
				if(b<a[pos]){//无法击败 
				//	cout<<"c";
					r=pos;
					face=-1;
					y=x[pos];
					f=false;
					continue;
				}
				else{//可以击败 
					f=true;
					//cout<<b<<" "<<"e"<<endl;
					b+=a[pos];
					r=pos+1;
					if(r==n+1) break;
					//cout<<r<<endl;
					y=x[pos];
					continue;
				}
			}
			else{//反方向移动 
				if(l==-1) break;
				int pos=get(1,l,-1,b);
				//cout<<"DD"<<pos<<endl;
				if((t<(y-x[pos]))||(pos==-1)){//到不了 
				//	cout<<"e";
				//	cout<<y<<" "<<l<<" "<<t<<endl;
					int end=check(y,l,t,-1);
					//cout<<end<<endl;
					//cout<<sum[l]-sum[end-1];
					b+=sum[l]-sum[end-1];
					break;
				//	cout<<"f";
				}
				t-=(y-x[pos]);
				b+=(sum[l]-sum[pos]);
				if(b<a[pos]){//打不死 
				//cout<<"a";
					l=pos;
					face=1;
					y=x[pos];
					f=false;
					continue;
				}
				else{//能打死 
				//cout<<"b";
					b+=a[pos];
					l=pos-1;
					if(l==0) break;
					y=x[pos];
					f=true;
					continue;
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
int T,c;
signed main( ){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>T;
	while(T--) S( );
}
