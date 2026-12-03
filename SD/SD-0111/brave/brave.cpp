#include<bits/stdc++.h>
#define FST ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define int long long
#define ll long long
#define ull unsigned long long
//#include<ext/pb_ds/assoc_container.hpp>
//#include<ext/pb_ds/tree_policy.hpp>
#define endl '\n'
#define mid(l,r)((l+r)>>1)
#define ls(x)(x<<1)
#define rs(x)(x<<1|1)
#define lowbit(x)(x&-x)
//using namespace __gnu_pbds;
using namespace std;
const int maxn=5e5+37;
int n,q;
int a[maxn],x[maxn],mxa,suma[maxn];
int sol0(int b,int y,int mxti){
	int p=upper_bound(x+1,x+n+1,y)-x;
	int l=p-1,r=p;
	int nxt=p,t=0,pos=y,poe=b;
	bool hea=1;//朝向 
	while(1){
//		cout<<"! "<<nxt<<" "<<t<<endl;
		if(nxt<=0||nxt>n)break;
		if(poe>=mxa){
//			cout<<"!cut "<<endl;
			if(hea){
				int p2=upper_bound(x+1,x+n+1,pos+(mxti-t))-x;//第一个走不到的 
				if(p2-1<nxt)break;//走不到nxt 
				poe+=suma[p2-1]-suma[nxt-1];//nxt~p2-1
				break;
			}else{
				int p2=lower_bound(x+1,x+n+1,pos-(mxti-t))-x;//第一个能走到的
				if(p2>nxt)break;
				poe+=suma[nxt]-suma[p2-1];//nxt+1是当前所在的 p2~nxt
				break;
			}
		}
		t+=abs(x[nxt]-pos);
		pos=x[nxt];//走到该位置 
		if(t>mxti)break;
		
		if(poe>=a[nxt]){
			poe+=a[nxt];
			if(hea)r++,nxt=r;
			else l--,nxt=l;
		}else{
			hea^=1;
			if(hea)nxt=r;
			else nxt=l;
			if((l>0&&l<=n&&poe<a[l])&&(r>0&&r<=n&&poe<a[r]))break;
		}
	}
	return poe;
}

int c[maxn];
int t[maxn<<2];
void bud(int p,int l,int r){
	if(l==r){
		t[p]=c[l];return;
	}
	int midd=mid(l,r);
	bud(ls(p),l,midd),bud(rs(p),midd+1,r);
	t[p]=max(t[ls(p)],t[rs(p)]);
}
int fin(int p,int l,int r,int num){//第一个大于num的位置 
	if(l==r)return l;
	int midd=mid(l,r);
	if(t[ls(p)]>num)return fin(ls(p),l,midd,num);
	else return fin(rs(p),midd+1,r,num);
}

void wk1(){
	suma[0]=0;
	for(int i=1;i<=n;i++){
//		suma[i]=suma[i-1]+a[i];
		c[i]=a[i]-suma[i-1];
	}
	bud(1,1,n+1);
}
int sol1(int b,int y,int mxti){
	int p2=fin(1,1,n+1,b),p1=upper_bound(x+1,x+n+1,mxti+y)-x;
//	cout<<"! "<<p2<<" "<<p1<<endl;
	int ansp=min(p2,p1)-1;
//	cout<<"!! "<<ansp<<" "<<suma[ansp]<<endl;
	return b+suma[ansp];
}
signed main(){
	freopen("brave.in","r",stdin);
//	freopen("brave5.in","r",stdin);
	freopen("brave.out","w",stdout);
	FST;
	int c,T;
	cin>>c>>T;
	int mxn=0,mxq=0,sumn=0,sumq=0;
	while(T--){
		cin>>n>>q;
		mxn=max(mxn,n),mxq=max(mxq,q);
		sumn+=n,sumq+=q;
		suma[0]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i],mxa=max(mxa,a[i]);
			suma[i]=suma[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		int mod=0;
		if(c>=15&&c<=17){
			mod=1;
		}
		if(mod==1)wk1();
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			if(mod==0){
				if(q==0)cout<<sol0(b,y,r);
				else cout<<sol0(b,y,r)<<" ";
			}else if(mod==1){
				if(q==0)cout<<sol1(b,y,r);
				else cout<<sol1(b,y,r)<<" ";
			}
			
		}cout<<endl;
	}
//	cout<<mxn<<" "<<mxq<<endl;
//	cout<<sumn<<" "<<sumq<<endl;
	return 0;
}

