#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define For(c,a,b) for(int c=a;c<=b;c++)
#define Rof(c,a,b) for(int c=a;c>=b;c--)
ll const INF=9223372036854775807,MAXN=5e5+5;
template <class T>
inline void read(T &x){
	static char ch;
	static bool opt;
	while(!isdigit(ch=getchar()) && ch!='-');
	x=(opt=ch=='-')? 0:ch-'0';
	while(isdigit(ch=getchar()))
		x=(x<<3)+(x<<1)+ch-'0';
	if(opt)x=~x+1;
	return;
}
ll c,t,n,q,b,y,r,maxl,maxr,x[MAXN],a[MAXN];
ll pre[MAXN],f[MAXN][20],g[MAXN][20],lg[MAXN];
void Init(){
	For(i,1,n){
		pre[i]=pre[i-1]+a[i];
	}
	maxl=x[1];maxr=x[n];
	For(i,1,n)f[i][0]=a[i]-pre[i-1];
	For(i,1,19){
		ll top=n-(1<<i)+1;
		For(j,1,top)f[j][i]=max(f[j][i-1],f[j+(1<<(i-1))][i-1]);
	}
	For(i,1,n)g[i][0]=a[i]+pre[i];
	For(i,1,19){
		ll top=n-(1<<i)+1;
		For(j,1,top)g[j][i]=max(g[j][i-1],g[j+(1<<(i-1))][i-1]);
	}
	return;
}
ll half_find(ll yy){
	ll l=1,r=n,mid;
	if(yy>x[n])return n+1;
	if(yy<x[1])return 0;
	if(yy==x[n])return n;
	while(r>l){
		mid=(r+l)>>1;
		if(x[l]>yy)return l-1;
		if(x[mid]<=yy)l=mid+1;
		if(x[mid]>yy)r=mid;
	}
	return mid;
}
ll last_place(ll index,ll rr,ll bb,ll left,ll right){
	ll r=rr+x[index],i;
	if(r>x[n])r=n;
	else r=half_find(r);
	if(r<=right)return -1;
	i=lg[r-right];
	if(max(f[right+1][i],f[r-(1<<i)+1][i])<bb-pre[right])return r+1;
	while(i){
		if(f[right+1][i]>bb-pre[right]){r=right+(1<<i);i--;}
		else {right=r-(1<<(i))+1;i--;}
	}
	return right;
}
ll first_place(ll index,ll rr,ll bb,ll left,ll right){
	ll r=x[index]-rr,i;
	if(r<x[1])r=1;
	else{
		if(r>x[half_find(r)])r=half_find(r)+1;
		else r=half_find(r);
	}
	if(r>=left)return -1;
	i=lg[left-r];
	if(max(g[r][i],g[left-(1<<i)][i])<=bb+pre[left-1])return r-1;
	while(i){
		if(g[left-(1<<i)][i]>bb+pre[left-1]){r=left-(1<<i);i--;}
		else {left=r+(1<<i);i--;}
	}
	return r;
}
ll query(ll bb,ll yy,ll rr){
	ll dexr,index=half_find(yy),dexl=index+1;
	bool turn=0,noturn=0,to=1;
	if(y<maxl)noturn=1;
	if(y>maxr)return bb;
	if(x[index+1]-yy > rr)return bb;
	else if(a[index+1]>bb){yy=x[index+1];turn=1;to=0;rr-=yy-y;dexr=index;index++;to=0;}
	else{yy=x[index+1];rr-=yy-y;bb+=a[index+1];dexr=index+1;dexl=index+1;index++;}
	while(rr>0){
		ll des;
		if(to){
			to=0;
			des=last_place(index,rr,bb,dexl,dexr);
			if(des==-1)return bb;
//			printf("%lld: get to %lld\n",num,des);
			if(des==dexr+1){
				if(turn)return bb;
				turn=1;
				continue;
			}else turn=0;
			rr-=x[des]-x[index];bb+=pre[des-1]-pre[dexr];dexr=des-1;
			index=des;
			if(noturn)return bb;
			if(des==n+1)return bb;
		}else{
			to=1;
			des=first_place(index,rr,bb,dexl,dexr);
//			printf("%lld: get to %lld\n",num,des);
			if(des==-1)return bb;
			if(des==dexl-1){
				if(turn)return bb;
				turn=1;
				continue;
			}else turn=0;
			rr-=x[index]-x[des];bb+=pre[dexl-1]-pre[des];dexl=des+1;
			index=des;
			if(des==0)return bb;
		}
	}
	return bb;
} 
int main(){//see you next year!
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c);read(t);
	lg[1]=0;
	For(i,2,MAXN)lg[i]=lg[i/2]+1;
	while(t--){
		read(n);read(q);
		For(i,1,n)read(a[i]);
		For(i,1,n)read(x[i]);
		Init();
		For(i,1,q){
			read(b);read(y);read(r);
			printf("%lld ",query(b,y,r));
		}
		printf("\n");
	}
	return 0;
}
