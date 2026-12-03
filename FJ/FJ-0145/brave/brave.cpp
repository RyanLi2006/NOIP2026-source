#include<bits/stdc++.h>
using namespace std;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar();
	}
	return f*x;
}
int n,q,a[500010],x[500010];
struct intt{
	int mx,dx,tx,l,r,nm;
}t[2000010],tt[2000010];
int tm=0;
void inttree(int i,int l,int r){
	int mid=(l+r)/2;
	t[i].l=l;t[i].r=r;
	if(l==r){
		t[i].mx=a[i];
		t[i].dx=a[i];
		t[i].tx=0;
		t[i].nm=a[i];
		return;
	}
	inttree(i*2,l,mid);
	inttree(i*2+1,mid+1,r);
	if(t[i*2].mx>=t[i*2+1].mx) t[i].mx=t[i*2].mx;
	else t[i].mx=t[i*2+1].mx-t[i*2].dx;
	t[i].nm=t[i*2].nm;
	t[i].dx=t[i*2].dx+t[i*2+1].dx;
	t[i].tx=t[i*2].tx+t[i*2+1].tx+x[mid+1]-x[mid];
}//从区间左端进攻
void inttree2(int i,int l,int r){
	int mid=(l+r)/2;
	tt[i].l=l;tt[i].r=r;
	if(l==r){
		tt[i].mx=a[i];
		tt[i].dx=a[i];
		tt[i].tx=0;
		tt[i].nm=a[i];
		return;
	}
	inttree(i*2,l,mid);
	inttree(i*2+1,mid+1,r);
	if(tt[i*2].mx<=tt[i*2+1].mx) tt[i].mx=tt[i*2+1].mx;
	else tt[i].mx=tt[i*2].mx-tt[i*2+1].dx;
	tt[i].nm=tt[i*2+1].nm;
	tt[i].dx=tt[i*2].dx+tt[i*2+1].dx;
	tt[i].tx=tt[i*2].tx+tt[i*2+1].tx+x[mid+1]-x[mid];
}
bool b;
intt ans;
intt qurt(int i,int l,int r){
	if(b==1) return ans;
//	cout<<i<<"    "<<l<<" "<<r<<"    "<<t[i].l<<" "<<t[i].r<<" "<<"\n";
	if(t[i].l==l&&t[i].r==r){
		b=1;
		ans=t[i];
		return ans;
	}
	int mid=(t[i].l+t[i].r)/2;
	if(mid<l){
//		cout<<"!\n";
//	cout<<i<<"    "<<l<<" "<<r<<"   "<<mid<<"    "<<t[i].l<<" "<<t[i].r<<" "<<"\n";
		ans=qurt(i*2+1,l,r);
		b=1;
		return ans;
	}
	if(r<=mid){
//		cout<<"|\n";
//	cout<<i<<"    "<<l<<" "<<r<<"   "<<mid<<"    "<<t[i].l<<" "<<t[i].r<<" "<<"\n";
		ans=qurt(i*2,l,r);
		b=1;
		return ans;
	}
	intt q1=qurt(i*2,l,mid),q2=qurt(i*2+1,mid+1,r);
	b=1;
	if(q1.mx>=q2.mx) ans.mx=q1.mx;
	else ans.mx=q2.mx-q1.dx;
	ans.nm=q1.nm;
	ans.dx=q1.dx+q2.dx;
	ans.tx=q1.tx+q2.tx+x[mid+1]-x[mid];
	return ans;
}
intt qurt2(int i,int l,int r){
	if(tt[i].l==l&&tt[i].r==r){
		return tt[i];
	}
	int mid=(tt[i].l+tt[i].r)/2;
	if(mid<l) return qurt(i*2+1,l,r);
	if(r<=mid) return qurt(i*2,l,r);
	intt q1=qurt2(i*2,l,mid),q2=qurt2(i*2+1,mid+1,r),ans;
	if(q1.mx<=q2.mx) ans.mx=q2.mx;
	else ans.mx=q1.mx-q2.dx;
	ans.nm=q2.nm;
	ans.dx=q1.dx+q2.dx;
	ans.tx=q1.tx+q2.tx+x[mid+1]-x[mid];
	return ans;
}//右端 
int nid,nt,natk,r;
void atk(int ak,int l,int r){
	int mid=(l+r)/2;
	intt nw=qurt(1,l,mid);
	if(nw.nm<=ak&&ak>=nw.mx&&nt+nw.tx<=r){
		nid=mid+1;
		ak+=nw.dx;
		natk=ak;
		nt+=nw.tx;
		if(nid>n){
			nt=r+1;
			return;
		}
		nt+=x[nw.r+1]-x[nw.r];
		if(l!=r) atk(ak,mid+1,r);
		return;
	}
	if(l==r) return;
	atk(ak,l,mid);
}
void atk2(int ak,int l,int r){
	int mid=(l+r)/2;
	intt nw=qurt2(1,mid+1,r);
	if(nw.nm<=ak&&ak>=nw.mx&&nt+nw.tx<=r){
		nid=mid-1;
		ak+=nw.dx;
		natk=ak;
		nt+=nw.tx;
		if(nid<1){
			nt=r+1;
			return;
		}
		nt+=x[nw.l]-x[nw.l-1];
		if(l!=r) atk(ak,l,mid);
		return;
	}
	if(l==r) return;
	atk(ak,mid+1,r);
}
int num[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		n=read(),q=read();
		int ans=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			ans+=a[i];
		}
		x[0]=-1e9-7;
		x[n+1]=1e9+7;
		for(int i=1;i<=n;i++){
			x[i]=read();
			if(i==1) num[i]=0;
			else num[i]=num[i-1]+x[i]-x[i-1];//1~i
		}
		cout<<ans;
	}
	return 0;
}
