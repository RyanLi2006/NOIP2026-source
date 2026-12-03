#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int c,_,n,q;
ll a[N],x[N],s[N],b,y,t,lpos,rpos,L,R;
bool flag;
int p2[25],lp2[N];
ll f[2][N][25];
ll query1(int l,int r){
	int k=lp2[r-l+1];
	return max(f[0][l][k],f[0][r-(1<<k)+1][k]);
}
ll query2(int l,int r){
	int k=lp2[r-l+1];
	return max(f[1][l][k],f[1][r-(1<<k)+1][k]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	p2[0]=1;
	for (int i=1;i<=20;i++) p2[i]=p2[i-1]*2;
	for (int i=0;i<=19;i++){
		for (int j=p2[i];j<min(p2[i+1],500000);j++){
			lp2[j]=i;
		}
	}
	cin>>c>>_;
	while(_--){
		cin>>n>>q;
		for (int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
		for (int i=1;i<=n;i++) cin>>x[i];
//		T1.build(1,1,n);
//		T2.build(1,1,n);
		for (int i=1;i<=n;i++) {
			f[0][i][0]=a[i]-s[i-1];
			f[1][i][0]=a[i]+s[i];
//			T1.modify(1,1,n,i,a[i]-s[i-1]);
//			T2.modify(1,1,n,i,a[i]+s[i]);
		}
		for (int j=1;j<=19;j++){
			for (int i=1;i+(1<<j)-1<=n;i++){
				f[0][i][j]=max(f[0][i][j-1],f[0][i+(1<<(j-1))][j-1]);
				f[1][i][j]=max(f[1][i][j-1],f[1][i+(1<<(j-1))][j-1]);
			}
		}
		x[n+1]=1e18;
		x[0]=-1e18;
		for (int i=1;i<=q;i++){
			cin>>b>>y>>t;
			ll l,r,pos;
			l=0,r=n,pos=n+1;
			while(l<=r){
				ll mid=(l+r)/2;
				if(y<=x[mid]){
					pos=mid;
					r=mid-1;
				} else l=mid+1;
			}
			if(t<x[pos]-y){
				cout<<b<<" ";
				continue;
			}
			t-=x[pos]-y;
			y=x[pos];
			lpos=pos,rpos=pos-1;
			//lpos rpos 是现在向左向右能到达的下标 
			flag=false;
			while(1){
				l=rpos+1,r=n,R=rpos;
				while(l<=r){
					ll mid=(l+r)/2;
					if(b-s[rpos]>=query1(rpos+1,mid)&&x[mid]-y<=t){
						R=mid;
						l=mid+1;
					} else r=mid-1;
				}
				//能达到 R
//				cout<<"R:"<<R<<" "<<rpos<<"|";
				b+=s[R]-s[rpos];
				if(x[R+1]-y>t) break;
				t-=x[R+1]-y;//跑到了R+1，折返回去
				y=x[R+1];
				if(rpos==R&&flag) break;
				rpos=R;
				
				l=1,r=lpos-1,L=lpos;
				while(l<=r){
					ll mid=(l+r)/2;
					if(s[lpos-1]+b>=query2(mid,lpos-1)&&y-x[mid]<=t){
						L=mid;
						r=mid-1;
					} else l=mid+1;
				}
				//能达到 L
//				cout<<"L:"<<L<<" "<<lpos<<"|";
				b+=s[lpos-1]-s[L-1];
				if(y-x[L-1]>t) break;
				t-=y-x[L-1];//跑到了L-1，折返回去
				y=x[L-1];
				if(lpos==L&&flag) break;
				lpos=L;
				flag=true;
				if(!t) break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
/*
前面式子推错了，不是单调的，似乎要写线段树二分？ 
哈哈哈唐唐唐，没有修改直接ST表 
10:45
*/
