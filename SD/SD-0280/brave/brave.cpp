#include<bits/stdc++.h>
using namespace std;
inline long long rd(){
	long long f=1,x=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return f*x;
}
inline void wt(long long x,int opt){
	char ch[85];
	int top=0;
	if(x<0)putchar('-'),x=-x;
	do{
		ch[++top]=x%10+'0';
		x/=10;
	}while(x);
	for(int i=top;i>=1;i--)putchar(ch[i]);
	if(opt==1)putchar(' ');
	if(opt==2)putchar('\n');
}
int c,t;
int n,q;
long long a[500005],x[500005];
long long b,y,tt;
long long mx[500005][22];
int loog[500005];
inline long long getmax(int l,int r){
	int t=r-l+1;
	t=loog[t];
	return max(mx[l][t],mx[r-(1<<t)+1][t]);
}
long long pre[500005];
void init(){
	for(int i=1;i<=n;i++)a[i]=0,x[i]=0,pre[i]=0;
	for(int i=0;i<=loog[n];i++)for(int j=1;j+(1<<i)-1<=n;j++)mx[j][i]=0;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=rd();t=rd();
	loog[0]=-1;
	for(int i=1;i<=500000;i++)loog[i]=loog[i>>1]+1;
	int sum=0;
	while(t--){
		sum++;
		n=rd();q=rd();
		for(int i=1;i<=n;i++)a[i]=rd();
		for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++)x[i]=rd();
		for(int i=1;i<=n;i++)mx[i][0]=a[i];
		for(int i=1;i<=loog[n];i++){
			for(int j=1;j+(1<<i)-1<=n;j++)mx[j][i]=max(mx[j][i-1],mx[j+(1<<(i-1))][i-1]);
		}
		while(q--){
			b=rd();y=rd();tt=rd();
			int posy=lower_bound(x+1,x+n+1,y)-x;
			tt-=x[posy]-y;
			int l=posy,r=posy-1,nw=posy,opt=1;
			if(posy==n+1){
				wt(b,1);
				continue;
			}
			if(a[posy]<=b&&tt>=0)b+=a[posy],r++;
			y=posy;
			
			int bai=0;
			
			while(1){
		//		cout<<"l "<<l<<" r "<<r<<" nowpos "<<nw<<" towards "<<opt<<" failed "<<bai<<" remaintime "<<tt<<" ans "<<b<<endl;
				if(nw<1||nw>n)break;
				if(bai==2||tt<=0)break;
				if(opt==0){
					int ll=1,rr=l-1,pos=l;
					if(getmax(l-1,l-1)<=b){
						while(ll<=rr){
							int mid=(ll+rr)/2;
			//				cout<<mid<<' '<<getmax(mid,l-1)<<endl;
							if(getmax(mid,l-1)<=b)pos=mid,rr=mid-1;
							else ll=mid+1;
						}
					}
					
					
					if(pos==l){
						tt-=x[nw]-x[pos-1];
						nw=pos-1;
						bai++;
						opt=!opt;
						continue;
					}
					bai=0;
					int poss=lower_bound(x+pos,x+l,x[nw]-tt)-x;
			//		cout<<" topos "<<pos<<" totime "<<poss<<endl;
					if(poss==l)break;
					b+=pre[l-1]-pre[poss-1];
					tt-=x[nw]-x[poss];
					nw=poss;
					l=pos;
					if(poss==1)break;
				}
				else{
					if(r==n)break;
					int ll=r+1,rr=n,pos=r;
					if(getmax(r+1,r+1)<=b){
						while(ll<=rr){
							int mid=(ll+rr)/2;
							//cout<<r+1<<' '<<mid<<' '<<getmax(r+1,mid)<<endl;
							if(getmax(r+1,mid)<=b)pos=mid,ll=mid+1;
							else rr=mid-1;
						}
					}
					
					if(pos==r){
						tt-=x[pos+1]-x[nw];
						nw=pos+1;
						bai++;
						opt=!opt;
						continue;
					}
					bai=0;
					int poss=upper_bound(x+r+1,x+pos+1,x[nw]+tt)-x-1;
					poss=min(poss,pos);
		//			cout<<"topos "<<pos<<" totime "<<poss<<endl;
					if(poss==r)break;
					b+=pre[poss]-pre[r];
					tt-=x[poss]-x[nw];
					nw=poss;
					r=pos;
					if(poss==n)break;
				}
			}
		//	cout<<"ans=";
			wt(b,1);
		}
		putchar('\n');
		init();
	}
}
