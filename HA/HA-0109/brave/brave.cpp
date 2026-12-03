#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll in(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')f=(ch=='-')?(-1):(f),ch=getchar();
	while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
void out(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)out(x/10);
	putchar((x%10)^48);
}
const int N=5e5+5;
ll c,T,n,Q,pos[N],a[N];
struct QRY{
	ll b,y,r,id;
}q[N];
ll ans[N];
bool cmp(QRY A,QRY B){
	if(A.y!=B.y)return A.y<B.y;
	if(A.r!=B.r)return A.r<B.r;
	return A.b<B.b;
}
ll sum[N];
int stk1[N],top1;
int stk2[N],top2;
struct BK{
	ll id,val;
}bk[N];int cnt;
#define mid ((l+r)>>1)
int get_pos1(int l,int r,ll p){
	int res=r+1;
	while(l<=r){
		if(a[stk1[mid]]<=p){
			res=min(res,mid);
			r=mid-1;
		}else l=mid+1;
	}
	return res;
}
int get_pos2(int l,int r,ll p){
	int res=r+1;
	while(l<=r){
		if(a[stk2[mid]]<=p){
			res=min(res,mid);
			r=mid-1;
		}else l=mid+1;
	}
	return res;
}
void solve1(){
	for(int i=1;i<=Q;i++){
		q[i].b=in();q[i].y=in();q[i].r=in();q[i].id=i;
	}
	sort(q+1,q+1+Q,cmp);
	for(int i=n;i>=1;i--){
		while(top2&&a[stk2[top2]]<=a[i]){
			bk[++cnt]={i,stk2[top2--]};
		}
		stk2[++top2]=i;
	}
	stk2[0]=n+1;
	int j=0;
    	while(j+1<=Q&&(q[j+1].y<pos[1])){
		j++;
			ll l=top1,r=top2,fx=0,now=q[j].b,stp=0,nowpos=q[j].y;
			int fg=1,fg2=0;
			while(fg){
				fg=0;
			while(fx==1&&l>=1){
				int t=get_pos1(1,l,now);
				if(t!=l+1){
					int tpos=stk1[t-1]+1;
					if(stp+abs(nowpos-pos[stk1[l]])>q[j].r){
						l=0,r=0;fg=0;
						break;
					}else if(stp+abs(nowpos-pos[tpos])>=q[j].r){
						int k=lower_bound(pos+1,pos+1+n,nowpos-(q[j].r-stp))-pos;
						if(k<=stk1[l])now+=sum[stk1[l]]-sum[k-1];
						l=0,r=0;fg=0;
						break;
					}else{
						now+=sum[stk1[l]]-sum[tpos-1];
				    	l=t-1;
				    	fg=1;fg2=0;
				    	stp+=abs(nowpos-pos[tpos]);
				    	nowpos=pos[tpos];
					}
				}else{
					stp+=abs(nowpos-pos[stk1[l]]);
					nowpos=pos[stk1[l]];
					fx^=1;
					if(fg2)fg=0;
			        else fg=1,fg2=1;
					break;
			    }
			}
			while(fx==0&&r>=1){
				int t=get_pos2(1,r,now);
				if(t!=r+1){
					int tpos=stk2[t-1]-1;

					if(stp+abs(nowpos-pos[stk2[r]])>q[j].r){
						l=0,r=0;fg=0;
						break;
					}else if(stp+abs(nowpos-pos[tpos])>=q[j].r){
						int k=lower_bound(pos+1,pos+1+n,nowpos+(q[j].r-stp))-pos;
						if(pos[k]!=nowpos+(q[j].r-stp))k--;
						if(k>=stk2[r])now+=sum[k]-sum[stk2[r]-1];
						l=0,r=0;fg=0;
						break;
					}else{
	    				now+=sum[tpos]-sum[stk2[r]-1];
	    				r=t-1;
	    				fg=1;fg2=0;
				    	stp+=abs(nowpos-pos[tpos]);
				    	nowpos=pos[tpos];
					}	
				}else{
					stp+=abs(nowpos-pos[stk2[r]]);
					nowpos=pos[stk2[r]];
					fx^=1;
					if(fg2)fg=0;
			        else fg=1,fg2=1;
					break;
			    }				
			}
			   //cout<<q[j].id<<"| "<<fx<<" now:"<<now<<" nowpos:"<<nowpos<<" stp:"<<stp<<"\n"; 
			}
			ans[q[j].id]=now;
	   }
	for(int i=1;i<=n;i++){
		while(top1&&a[stk1[top1]]<=a[i])top1--;
		stk1[++top1]=i;
		top2--;
		while(cnt&&bk[cnt].id==i){
			stk2[++top2]=bk[cnt].val;
			cnt--;
		}
		/*
		cout<<i<<" "<<"stk1: ";
		for(int j=1;j<=top1;j++)cout<<stk1[j]<<" ";puts("");
		cout<<i<<" "<<"stk2: ";
		for(int j=1;j<=top2;j++)cout<<stk2[j]<<" ";puts("");
		*/
		while(j+1<=Q&&(i==n||q[j+1].y<pos[i+1])){
		j++;
			ll l=top1,r=top2,fx=0,now=q[j].b,stp=0,nowpos=q[j].y;
			int fg=1,fg2=0;
			while(fg){
				fg=0;
			while(fx==1&&l>=1){
				int t=get_pos1(1,l,now);
				if(t!=l+1){
					int tpos=stk1[t-1]+1;
					if(stp+abs(nowpos-pos[stk1[l]])>q[j].r){
						l=0,r=0;fg=0;
						break;
					}else if(stp+abs(nowpos-pos[tpos])>=q[j].r){
						int k=lower_bound(pos+1,pos+1+n,nowpos-(q[j].r-stp))-pos;
						if(k<=stk1[l])now+=sum[stk1[l]]-sum[k-1];
						l=0,r=0;fg=0;
						break;
					}else{
						now+=sum[stk1[l]]-sum[tpos-1];
				    	l=t-1;
				    	fg=1;fg2=0;
				    	stp+=abs(nowpos-pos[tpos]);
				    	nowpos=pos[tpos];
					}
				}else{
					stp+=abs(nowpos-pos[stk1[l]]);
					nowpos=pos[stk1[l]];
					fx^=1;
					if(fg2)fg=0;
			        else fg=1,fg2=1;
					break;
			    }
			}
			while(fx==0&&r>=1){
				int t=get_pos2(1,r,now);
				if(t!=r+1){
					int tpos=stk2[t-1]-1;
					if(stp+abs(nowpos-pos[stk2[r]])>q[j].r){
						l=0,r=0;fg=0;
						break;
					}else if(stp+abs(nowpos-pos[tpos])>=q[j].r){
						int k=lower_bound(pos+1,pos+1+n,nowpos+(q[j].r-stp))-pos;
						if(pos[k]!=nowpos+(q[j].r-stp))k--;
						if(k>=stk2[r])now+=sum[k]-sum[stk2[r]-1];
						l=0,r=0;fg=0;
						break;
					}else{
	    				now+=sum[tpos]-sum[stk2[r]-1];
	    				r=t-1;
	    				fg=1;fg2=0;
				    	stp+=abs(nowpos-pos[tpos]);
				    	nowpos=pos[tpos];
					}	
				}else{
					stp+=abs(nowpos-pos[stk2[r]]);
					nowpos=pos[stk2[r]];
					fx^=1;
					if(fg2)fg=0;
			        else fg=1,fg2=1;
					break;
			    }				
			}
			}
			ans[q[j].id]=now;
		}
	}
	for(int i=1;i<=Q;i++){
		out(ans[i]);
		if(i!=Q)putchar(' ');
	}puts("");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=in();T=in();
	while(T--){
		n=in();Q=in();
	    top1=top2=0;cnt=0;
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+(a[i]=in());
		for(int i=1;i<=n;i++)pos[i]=in();
		solve1();
	}
	return 0;
}
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

0 2
8 1
10 10 10 7 1 4 9 10
1 2 3 4 5 6 7 8
1 1 1
*/
