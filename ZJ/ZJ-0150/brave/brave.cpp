#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(x,y,z) for(int x=y;x<=z;x++)
#define per(x,y,z) for(int x=y;x>=z;x--)
const int N=1e6+7;
inline int read(){
	int w=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9') w=w*10+c-'0',c=getchar();
	return w*f;
}
inline void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else write(x/10),putchar(x%10+'0'); 
}
bool st;
int testid,T,n,q,sum[N],c[N],pre[N],mx=0,tot=0;
struct node{
	int p,v,qid;
}a[N];
struct Query{
	int v,p,r;
}Q[N];
bool cmp(node X,node Y){
	return X.p<Y.p;
}
int MP[N];
inline int trans(int p){
	return MP[p];
} 
int solve(int qid){
	int l=trans(qid),r=trans(qid),dir=1,lim=Q[qid].r;
	int v=Q[qid].v;
	while(lim>0){
//		cout<<"l="<<l<<" r="<<r<<"\n";
		bool flg=0;
		bool ex=0;
		if(dir==1){
			while(r<n&&a[r+1].p-a[r].p<=lim){
				lim-=a[r+1].p-a[r].p;
				if(v>=a[r+1].v){
					v+=a[r+1].v;
					r++;
					if(r==n) ex=1;
					flg=1;
				}
				else{
					dir*=-1;
					lim-=abs(a[r+1].p-a[l].p);
					if(lim<0) return v;
					break;
				}
			}
		}
		if(ex) return v;
		if(dir==-1){
			while(l>1&&a[l].p-a[l-1].p<=lim){
				lim-=(a[l].p-a[l-1].p);
				if(v>=a[l-1].v){
					v+=a[l-1].v;
					l--;
					if(l==1) ex=1;
					flg=1;
				}
				else{
					dir*=-1;
					lim-=abs(a[r].p-a[l-1].p);
					if(lim<0) return v;
					break;
				}
			} 
		}
		if(flg==0) break;
		if(ex) return v;
		if(v>=mx){
			if(dir==1){
				int tl=r+1,tr=n,pos=-1;
				while(tl<=tr){
					int mid=tl+tr>>1;
					if(a[mid].p-a[r].p<=lim) pos=mid,tl=mid+1;
					else tr=mid-1;
				}
				if(pos==-1) return v;
				return sum[pos]-sum[r]+v;
			}
			if(dir==-1){
				int tl=1,tr=l-1,pos=-1;
				while(tl<=tr){
					int mid=tl+tr>>1;
					if(a[l].p-a[mid].p<=lim) pos=mid,tr=mid-1;
					else tl=mid+1;
				} 
				if(pos==-1) return v;
				return sum[l-1]-sum[pos-1]+v;
			}
		}
	}
	return v;
}
int solveC(int qid){
//	cerr<<"qid="<<qid<<"\n"; 
	int l=trans(qid),r=trans(qid),dir=1,lim=Q[qid].r;
	int v=Q[qid].v;
//	int sp=r;
//	rep(i,r,n){
//		if(pre[i]<=v) sp=i;
//		else break;
//	}
	int tl=r,tr=n,pos=-1;
	while(tl<=tr){
		int mid=tl+tr>>1;
//		cerr<<mid<<"\n";
		if(a[mid].p-a[r].p<=lim&&pre[mid]<=v) pos=mid,tl=mid+1;
		else tr=mid-1;
	}
	return v+sum[pos];
}
int ANS[N]; 
void subC(){
	rep(qid,1,q){
		ANS[qid]=solveC(qid); 
	}
} 
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
//int stk[N],top,L[N],R[N];
bool chkC=1; 
void MAIN(){
	chkC=1;
	mx=0;tot=0;
	n=read(),q=read();
//	cerr<<"n="<<n<<" q="<<q<<"\n"; 
	rep(i,1,n) a[i].v=read(),mx=max(mx,a[i].v),tot+=a[i].v;
	rep(i,1,n) a[i].p=read();
	rep(i,1,n) a[i].qid=0;  
	rep(i,1,q){
		Q[i].v=read(),Q[i].p=read(),Q[i].r=read();
		chkC&=(Q[i].p<a[1].p); 
		a[++n]={Q[i].p,0,i};
	}
//	cerr<<"chkc="<<chkC<<"\n";
	sort(a+1,a+n+1,cmp);
	rep(i,1,n) sum[i]=sum[i-1]+a[i].v;
	rep(i,1,n) c[i]=a[i].v-sum[i-1];
	rep(i,1,n) pre[i]=0;
	rep(i,1,n){
		pre[i]=max(pre[i-1],c[i]);
	}
	rep(i,1,n) MP[i]=0;
	rep(i,1,n){
		if(a[i].qid){
			MP[a[i].qid]=i; 
		}
	} 
	if(chkC){
		subC();
	} 
//	rep(i,1,n) cout<<a[i].p<<" "<<a[i].v<<"\n";
	else{
		rep(qid,1,q){
			ANS[qid]=solve(qid);
		}		
	}
	rep(qid,1,q-1){
		write(ANS[qid]);
		putchar(' ');
	} 
	write(ANS[q]);
	cout<<"\n"; 
}
bool ed;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	testid=read(),T=read();
	while(T--){
		MAIN();
	}
//	cerr<<((&st)-(&ed))/1024/1024<<"\n";
	return 0;
} 
