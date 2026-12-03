#include<bits/stdc++.h>
#define int long long
#define FL(i,a,b) for(int i=(a);i<=(b);i++)
using namespace std;
inline int read(){
	int sum=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-') f=-f;c=getchar();}
	while(isdigit(c)){sum=sum*10+c-'0';c=getchar();}
	return sum*f;
}
inline int B(int a,int b){return (a>b?a:b);}
const int N=5e5+5;
int C,T;
int n,q;
int a[N],x[N],s[N];
int st[N][20],p2[N];
int M(int l,int r){
	int j=p2[r-l+1];
	return B(st[l][j],st[r-(1<<j)+1][j]);
}
int vis[3];
void work(int now,int pos,int mt){
//	cout<<"\n"<<now<<" "<<pos<<" "<<mt<<":\n\n";
	vis[1]=vis[2]=0;
	int cnt=0,l=1,r=n,L=-1,R,op;
	while(l<=r){
		int mid=l+r>>1;
		if(x[mid]>pos) L=mid,r=mid-1;
		else l=mid+1;
	}
	if(L==-1){
		cout<<now<<" ";
		return ;
	}
	cnt=x[L]-pos;
	pos=x[L];
	if(cnt>mt){
		cout<<now<<" ";
		return ;
	}
	if(now>=a[L]){
		R=L;
		now+=a[L];
		op=1;
	}
	else{
		if(L==1){
			cout<<now<<" ";
			return ;
		}
		if(cnt+pos-x[L-1]<=mt&&now>=a[L-1]){
			L=R=L-1;
			now+=a[L];
			cnt+=abs(pos-x[L]);
			pos=x[L];
			op=2;
		}
		else{
			cout<<now<<" ";
			return ;
		} 
	}
	while(1){
//		cout<<now<<" "<<cnt<<" "<<pos<<" "<<L<<" "<<R<<" "<<op<<endl;
		if(cnt>mt){
			cout<<now<<" ";
			return ;
		}
		if(op==1){
			if(R==n){
				cout<<now<<" ";
				return ;
			}
			int l=R+1,r=n,ans=-1;
			while(l<=r){
				int mid=l+r>>1;
				if(now>=M(R+1,mid)&&x[mid]-pos+cnt<=mt){
					ans=mid,l=mid+1;
				} 
				else r=mid-1;
			}
			if(ans==-1){
				if(R==vis[1]){
					cout<<now<<" ";
					return ;
				}
				vis[1]=R;
				cnt+=x[R+1]-pos;
				pos=x[R+1];
				op=2;
			}
			else{
				cnt+=x[ans]-pos;
				pos=x[ans];
				now+=s[ans]-s[R];
				R=ans;
			}
		}
		else{
			if(L==1){
				cout<<now<<" ";
				return ;
			}
			int l=1,r=L-1,ans=-1;
			while(l<=r){
				int mid=l+r>>1;
				if(now>=M(mid,L-1)&&pos-x[mid]+cnt<=mt){
					ans=mid,r=mid-1;
				} 
				else l=mid+1;
			}
			if(ans==-1){
				if(L==vis[2]){
					cout<<now<<" ";
					return ;
				}
				vis[2]=L;
				cnt+=pos-x[L-1];
				pos=x[L-1];
				op=1;
			}
			else{
				cnt+=pos-x[ans];
				pos=x[ans];
				now+=s[L-1]-s[ans-1];
				L=ans;
			}
		}
	}
}
void solve(){
	n=read(),q=read();
	FL(i,1,n) a[i]=read();
	FL(i,1,n) s[i]=s[i-1]+a[i];
	FL(i,1,n) x[i]=read();
	FL(i,1,n) st[i][0]=a[i];
	FL(j,1,p2[n]){
		FL(i,1,n-(1<<j)+1){
			st[i][j]=B(st[i][j-1],st[i+(1<<j-1)][j-1]);
		}
	}
	while(q--){
		int b=read(),y=read(),r=read();
		work(b,y,r);
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read(),T=read();
	int maxn=5e5,l=1,r=2,now=0;
	while(r<=maxn){
		FL(i,l,r-1) p2[i]=now;
		now++,l=r,r*=2;
	}
	FL(i,l,maxn) p2[i]=now;
	while(T--) solve();
	return 0;
}
