#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int MaxN=5e5+100;

inline ll read(){
	ll number=0,is_f=1;
	char chnum=getchar();
	while(chnum<'0'||'9'<chnum){if(chnum=='-')is_f=-1;chnum=getchar();}
	while('0'<=chnum&&chnum<='9'){number=(number<<3)+(number<<1)+chnum-'0';chnum=getchar();}
	return number*is_f;
}
inline void write(ll number){
	if(number<0){putchar('-');number=-number;}
	if(number<10)putchar(number+'0');
	else{write(number/10);putchar(number%10+'0');}
}

int c,t,n,q;
ll a[MaxN],x[MaxN],stl[MaxN][25],str[MaxN][25],suma[MaxN];

void init(){
	for(int i=1;i<=22;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			stl[j][i]=max(stl[j][i-1],stl[j+(1<<(i-1))][i-1]);
			str[j][i]=max(str[j][i-1],str[j+(1<<(i-1))][i-1]);
		}
	}
}
ll getl(int l,int r){
	int k=log2((r-l)+1);
	return max(stl[l][k],stl[r-(1<<k)+1][k]);
}
ll getr(int l,int r){
	int k=log2((r-l)+1);
	return max(str[l][k],str[r-(1<<k)+1][k]);
}

int find_spos(ll y){
	int l=1,r=n,res=-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(y>x[mid])l=mid+1;
		else{
			res=mid;
			r=mid-1;
		}
	}
	return res;
}
int find_rpos(int pos,ll att,ll time){
	int l=pos+1,r=n,res=pos;
	while(l<=r){
		int mid=(l+r)>>1;
		if(getr(pos+1,mid)<=att&&abs(x[mid]-x[pos])<=time){
			res=mid;
			l=mid+1;
		}else r=mid-1;
	}
	return res;
}
int find_lpos(int pos,ll att,ll time){
	int l=1,r=pos-1,res=pos;
	while(l<=r){
		int mid=(l+r)>>1;
		if(getl(mid,pos-1)<=att&&abs(x[mid]-x[pos])<=time){
			res=mid;
			r=mid-1;
		}else l=mid+1;
	}
	return res;
}

ll dfs(int pos,bool toward,int l,int r,ll att,ll time){
	if(att<a[l]&&att<a[r])return att;
	if(toward){
		if(r==n+1)return att;
		time-=abs(x[r]-x[pos]);
		pos=r;
		if(time>=0){
			if(att>=a[pos]){
				int npos=find_rpos(pos,att,time);
				return dfs(npos,1,l,npos+1,att+suma[npos]-suma[pos-1],time-abs(x[npos]-x[pos]));
			}else{
				return dfs(pos,0,l,r,att,time);
			}
		}else return att;
	}else{
		if(l==0)return att;
		time-=abs(x[l]-x[pos]);
		pos=l;
		if(time>=0){
			if(att>=a[pos]){
				int npos=find_lpos(pos,att,time);
				return dfs(npos,0,npos-1,r,att+suma[pos]-suma[npos-1],time-abs(x[npos]-x[pos]));
			}else{
				return dfs(pos,1,l,r,att,time);
			}
		}else return att;
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)x[i]=read();
		for(int i=1;i<=n;i++)stl[i][0]=max(0ll,a[i]-a[i+1]);
		for(int i=1;i<=n;i++)str[i][0]=max(0ll,a[i]-a[i-1]);
		for(int i=1;i<=n;i++)suma[i]=suma[i-1]+a[i];
		init();
		while(q--){
			ll b=read(),y=read(),r=read();
			int pos=find_spos(y);
			if(pos==-1){
				write(b);
				if(q>=1)putchar(' ');
				continue;
			}
			r-=abs(x[pos]-y);
			if(r>=0){
				if(b>=a[pos]){
					write(dfs(pos,1,pos-1,pos+1,b+a[pos],r));
				}else{
					write(dfs(pos,0,pos-1,pos,b,r));
				}
			}else write(b);
			if(q>=1)putchar(' ');
		}
		cout<<endl;
	}
	
	return 0;
}
