#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,tag=1;
	char ch=getchar();
	while(ch<'0'||'9'<ch){
		if(ch=='-')tag=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*tag;
}
inline void write(int x){
	if(x==0){
		putchar('0');
		putchar(' ');
		return ;
	}
	if(x<0){
		putchar('-');
		x=-x;
	}
	int tot=0;
	char ch[64];
	while(x>0){
		ch[tot++]=x%10+'0';
		x/=10;
	}
	while(tot>0)
		putchar(ch[--tot]);
	putchar(' ');
	return ;
}
struct master{
	int a,w;
}m[500005];
bool flag[500005];
inline bool cmp(master x,master y){
	return x.w<y.w;
}
inline int found(int x,int l,int r){
	while(l<r){
		int mid=(l+r)>>1;
		if(m[mid].w>=x)
			r=mid;
		else
			l=mid+1;
	}
	return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++)
			m[i].a=read();
		for(int i=1;i<=n;i++)
			m[i].w=read();
		sort(m+1,m+1+n,cmp);
		int ans[q+1];
		for(int i=1;i<=q;i++){
			int b=read(),y=read(),r=read(),t=0;//攻击力，坐标，时长，花费 
			int face=1,faced,num=0,near,killed=0;//朝向，击败自己的魔物，失败次数，临近魔物，杀死的魔物数量 
			for(int i=1;i<=n;i++)
				flag[i]=false;
			while(t<=r){
				if(y>m[n].w)near=n;
				else if(y<m[1].w)near=1;
				else near=found(y,1,n);
				if((y>m[n].w&&face==1)||(y<m[near].w&&face==-1))break;
				if(face==1){
					while(flag[near]||near==faced)
						near++;
					if(m[near].w-y>r-t)break;
					if(m[near].a<=b){
						b=b+m[near].a;
						flag[near]=true;
						t+=(m[near].w-y);
						y=m[near].w;
						num=0;
						if(near==n)break;
						killed++;
					}	
					else{
						t+=(m[near].w-y);
						y=m[near].w;
						face=-1;
						num++;
						faced=near;
					}
				}
				else{
					while(flag[near]||near==faced)
						near--;
					if(y-m[near].w>r-t)break;
					if(m[near].a<=b){
						b=b+m[near].a;
						flag[near]=true;
						t+=(y-m[near].w);
						y=m[near].w;
						num=0;
						if(near==1)break;
						killed++;
					}
					else{
						t+=(y-m[near].w);
						y=m[near].w;
						face=1;
						num++;
						faced=near;
					}
				}
				if(num==2||killed==n)
					break;
			}
			ans[i-1]=b;
		}
		for(int i=0;i<q;i++)
			write(ans[i]);
		putchar('\n');
	}
	return 0;
}
