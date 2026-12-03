#include<bits/stdc++.h>
#define ll long long
using namespace std;
void read(int &a){int x=0,f=1;char c=getchar();while(c>'9'||c<'0'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}a=x*f;}
void read(ll &a){ll x=0,f=1;char c=getchar();while(c>'9'||c<'0'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}a=x*f;}
const int N=5e5+5;
int c,t;
int n,q;
ll b,y,r,a[N],x[N];
ll presum[N],backsum[N];
struct node{
	ll tree[N<<2];
	void update(int x,int l,int r,int po,ll we){
		int mid=(l+r)/2;
		if(l==r){
			tree[x]=we;return;
		}else{
			if(po<=mid)update(x<<1,l,mid,po,we);
			else update(x<<1|1,mid+1,r,po,we);
			tree[x]=max(tree[x<<1],tree[x<<1|1]);
		}
	}
	int ans;//查询前记得清零 
	void queryrr(int x,int l,int r,int ql,int qr,ll we){
		int mid=(l+r)/2;
		if(l==r){
			ans=l;return;
		}else{
			if(tree[x<<1]>we)queryrr(x<<1,l,mid,ql,qr,we);
			else queryrr(x<<1|1,mid+1,r,ql,qr,we);
		}
	}
	void queryr(int x,int l,int r,int ql,int qr,ll we){//查询右边界 
		int mid=(l+r)/2;
		if(ans!=-1)return;
		if(l>=ql&&r<=qr){
			if(tree[x]>we)queryrr(x,l,r,ql,qr,we);
		}else{
			if(l==r||ql>qr)return;
			if(ql<=mid){
				queryr(x<<1,l,mid,ql,qr,we);
			}
			if(qr>mid){
				queryr(x<<1|1,mid+1,r,ql,qr,we);
			}
		}
	}
	void queryll(int x,int l,int r,int ql,int qr,ll we){
		int mid=(l+r)/2;
		if(l==r){
			ans=l;return;
		}else{
			if(tree[x<<1|1]>we)queryll(x<<1|1,mid+1,r,ql,qr,we);
			else queryll(x<<1,l,mid,ql,qr,we);
		}
	}
	void queryl(int x,int l,int r,int ql,int qr,ll we){//查询左边界 
//		cout<<x<<' '<<l<<' '<<r<<' '<<ql<<' '<<qr<<' '<<we<<endl;
		int mid=(l+r)/2;
		if(ans!=-1)return;
		if(l>=ql&&r<=qr){
			if(tree[x]>we)queryll(x,l,r,ql,qr,we);
		}else{
			if(l==r||ql>qr)return;
			if(qr>mid){
				queryl(x<<1|1,mid+1,r,ql,qr,we);
			}
			if(ql<=mid){
				queryl(x<<1,l,mid,ql,qr,we);
			}
		}
	}
}T1,T2;//右边界线段树和左边界线段树 
int ef(ll po){//二分当前位置在那个怪物左边或者同一个位置 
	int l=1,r=n,mid,ans=n+1;
	while(l<=r){
		mid=(l+r)/2;
		if(x[mid]>=po){
			ans=mid;r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return ans;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c);read(t);
	int cnt=0;
	while(t--){
		cnt++;
		read(n);read(q);
		for(int i=1;i<=n;i++){
			read(a[i]);presum[i]=presum[i-1]+a[i];
		}
//		if(cnt ==140){
//			cout<<a[1]<<' '<<a[2]<<' '<<a[3]<<' '<<a[4]<<endl;
//			return 0;
//		}
		backsum[n+1]=0;
		for(int i=n;i>=1;i--){
			backsum[i]=backsum[i+1]+a[i];
		}
		for(int i=1;i<=n;i++)read(x[i]);
		for(int i=1;i<=n;i++){
			T1.update(1,1,n,i,a[i]-presum[i-1]);
			T2.update(1,1,n,i,a[i]-backsum[i+1]);
		}
		while(q--){
//			cout<<q<<endl;
			read(b);read(y);read(r);
//			for(int i=1000;i<=1005;i++){
//				cout<<x[i]<<' '<<a[i]<<endl;
//			}
//			cin>>b>>y>>r;
//			cout<<b<<endl;
			ll nowtime=0;
			int L=ef(y),R=L-1;
//			cout<<L<<' '<<R<<endl;
			if(L==n+1){
				cout<<b;
				if(q)cout<<' ';
				continue;
			}
			bool unupdaL=0,unupdaR=0;
			bool fla=0;
			while(nowtime<r&&(unupdaL&unupdaR)!=1){
//				cout<<cnt++<<endl;
//				cnt++;if(cnt>=45)cout<<"1114514";
//				cout<<nowtime<<' '<<r<<' '<<y<<' '<<b<<endl;
				if(fla==0){//向右走 
					T1.ans=-1;
					int c=ef(y);if(x[c]==y)c++;
					T1.queryr(1,1,n,R+1,n,b-presum[R]);
					int nR=T1.ans;
//					cout<<ef(y)<<' '<<nR<<endl;
					if(nR==-1)nR=n+2;
					if(nR==R+1){//右边界不动 
//						cout<<"一"<<endl;
						unupdaR=1;nowtime+=x[nR]-y;
						y=x[nR];
					}else if(nR==n+2){//走出格子 
//						cout<<"二"<<endl;
						unupdaR=0;
						y=y+r-nowtime;
						nR=min(ef(y),n);
						if(x[nR]>y)nR--;
						if(nR>R)b=b+presum[nR]-presum[R];
						nowtime=r+1;
					}else{//没有走出格子 
//						cout<<"三"<<endl;
						unupdaR=0;
						if(x[nR]-y+nowtime>r){//时间不够 
//							cout<<"一"<<endl;
							y=y+r-nowtime;
							nR=min(ef(y),n);
							if(x[nR]>y)nR--;
//							cout<<nR<<' '<<y<<endl;
							if(nR>R)b=b+presum[nR]-presum[R];
							nowtime=r+1;
						}else{
							nowtime+=x[nR]-y;
							b+=presum[nR-1]-presum[R];R=nR-1;y=x[nR];
//							cout<<b<<endl;
						}
					}
				}else{
					T2.ans=-1;
					T2.queryl(1,1,n,1,L-1,b-backsum[L]);
					int nL=T2.ans;
//					cout<<ef(y)<<' '<<nL<<endl;
					if(nL==-1)nL=1-2;
					if(nL==L-1){
//						cout<<"一"<<endl;
						unupdaL=1;nowtime+=y-x[nL];
						y=x[nL];
					}else if(nL==-1){
//						cout<<"二"<<endl;
						unupdaL=0;
						y=y-(r-nowtime);
						nL=max(1,ef(y));
						if(nL<L)b=b+backsum[nL]-backsum[L];
						nowtime=r+1;
					}else{
//						cout<<"三"<<endl;
						unupdaL=0;
						if(y-x[nL]+nowtime>r){
//							cout<<"一"<<endl;
							y=y-(r-nowtime);
							nL=ef(y);
//							if(x[nL]!=y)nL++;
							if(nL<L)b=b+backsum[nL]-backsum[L];
							nowtime=r+1;
						}else{
//							cout<<"二"<<endl; 
							nowtime+=y-x[nL];
							b+=backsum[nL+1]-backsum[L];L=nL+1;y=x[nL];
						}
					}
				}
				fla^=1;
//				break;
			}
			cout<<b;if(q)cout<<' ';
//			cout<<"输出"<<y<<' '<<b<<endl;
		}
		cout<<'\n';
	}
	
	return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
100 2 1
*/
