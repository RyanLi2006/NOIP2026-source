#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e6+7;

int c,t,n,q,ans;
int lst[maxn],nxt[maxn];
struct P{
	int pos,val;
}p[maxn];

void clr(){
	for(int i=0;i<=n+1;i++){
		p[i].pos=p[i].val=0;
		lst[i]=nxt[i]=0;
	}
}

int in(){
	int t=0,k=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') k=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		t=(t<<3)+(t<<1)+(c^48);
		c=getchar();
	}
	return k*t;
}

void out(int x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x^48);
	else out(x/10),putchar(x%10^48);
}

bool cmp(P x,P y){
	return x.pos<y.pos;
}

int getfst(int x){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)>>1;
		if(p[mid].pos>=x) r=mid;
		else l=mid+1;
	}
	if(l>=1&&l<=n&&(p[l].pos>=x)) return l;
	else if(r>=1&&r<=n&&(p[r].pos>=x)) return r;
	else return 0;
}

void brtsolve(int pos,int res,bool lead){
//	cout<<"????"<<pos<<" "<<res<<" "<<lead<<" : "<<ans<<endl;
//	for(int i=1;i<=n;i++) cout<<lst[i]<<"-"<<nxt[i]<<endl;
	if(res<=0) return;
	if(lst[pos]==0&&lead==0) return;
	if(nxt[pos]==0&&lead==1) return;
	if(p[lst[pos]].val>ans&&p[nxt[pos]].val>ans) return;
	if(lead&&res<(p[nxt[pos]].pos-p[pos].pos)) return;
	if(lead==0&&res<(p[pos].pos-p[nxt[pos]].pos)) return;
	else{
		if(lead){
			if(p[nxt[pos]].val<=ans){
				ans+=p[nxt[pos]].val;
				res-=(p[nxt[pos]].pos-p[pos].pos);
//				cout<<"///"<<p[nxt[pos]].pos<<"_"<<pos<<"///";
				int nxtpos=nxt[pos];
				lst[nxt[pos]]=lst[pos];
				nxt[lst[pos]]=nxt[pos]=nxt[nxt[pos]];
				lst[nxt[pos]]=lst[pos];
				brtsolve(nxtpos,res,lead);
			}
			else{
				res-=2*(p[nxt[pos]].pos-p[pos].pos);
				brtsolve(pos,res,lead^1);
			}
		}
		else{
			if(p[lst[pos]].val<=ans){
				ans+=p[lst[pos]].val;
				res-=(p[pos].pos-p[lst[pos]].pos);
				int lstpos=lst[pos];
				nxt[lst[pos]]=nxt[pos];
				nxt[lst[lst[pos]]]=nxt[lst[pos]]=nxt[pos];
				nxt[lst[pos]]=nxt[pos];
				brtsolve(lstpos,res,lead);
			}
			else{
				res-=2*(p[pos].pos-p[nxt[pos]].pos);
				brtsolve(pos,res,lead^1);
			}
		}
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	int debug=0;
	c=in(),t=in();
	while(t--){
		n=in(),q=in();
		for(int i=1;i<=n;i++) p[i].val=in();
		for(int i=1;i<=n;i++) p[i].pos=in();
		sort(p+1,p+1+n,cmp);
		if(c<=9){
			for(int i=1;i<=n;i++){
				lst[i]=i-1;
				nxt[i]=i+1;
			}
			nxt[n]=0;
//			cout<<"?????";
			for(int i=1,curpos,curtim,curpow;i<=q;i++){
				curpow=in(),curpos=in(),curtim=in();
//				cout<<"___"<<curpow<<"___"<<curpos<<"____"<<curtim<<"_"<<endl;
				ans=curpow;
				int ps=getfst(curpos);
				if(!ps) out(ans),putchar(' ');
				else if(p[ps].pos-curpos>curtim) out(ans),putchar(' ');
				else{
					if(ans>=p[ps].val){
						ans+=p[ps].val;
						brtsolve(ps,curtim-(p[ps].pos-curpos),1);
					}
					else if(ans>=p[ps-1].val){
						ans+=p[ps-1].val;
						brtsolve(ps-1,curtim-(p[ps].pos-curpos)*2-(curpos-p[ps-1].pos),0);
					}
					out(ans),putchar(' ');
				}
				for(int j=1;j<=n;j++){
					lst[j]=j-1;
					nxt[j]=j+1;
				}
				nxt[n]=0;
			}
		}
		else{
			for(int i=1;i<=n;i++){
				lst[i]=i-1;
				nxt[i]=i+1;
			}
			nxt[n]=0;
			for(int i=1,curpos,curtim,curpow;i<=q;i++){
				curpow=in(),curpos=in(),curtim=in();
				ans=curpow;
				int ps=getfst(curpos);
				if(!ps) out(ans),putchar(' ');
				else if(p[ps].pos-curpos>curtim) out(ans),putchar(' ');
				else{
					if(ans>=p[ps].val){
						ans+=p[ps].val;
						brtsolve(ps,curtim-(p[ps].pos-curpos),1);
					}
					else if(ans>=p[ps-1].val){
						ans+=p[ps-1].val;
						brtsolve(ps-1,curtim-(p[ps].pos-curpos)*2-(curpos-p[ps-1].pos),0);
					}
					out(ans),putchar(' ');
				}
				for(int j=1;j<=n;j++){
					lst[i]=i-1;
					nxt[i]=i+1;
				}
				nxt[n]=0;
			}
		}
		putchar('\n');
		clr();
	}
	return 0;
}
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/