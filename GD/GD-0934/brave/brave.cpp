#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,b,y,r;
int a[500005];
int x[500005];
int nex[500005],las[500005];
int front[500005];
pair<int,int> sta[500005];int top;
int face;

int found(int l,int r,int which){
	if (l==r)return 1;
	if (l+1==r){
		if (sta[r].first>which*2)return r;
		else return l;
	}
	if (l+2==r){
		if (sta[r].first>which*2)return r;
		else if(sta[r-1].first>which*2)return l+1;
		else return l;
	}
	int mid=(l+r)/2;
	if (sta[mid].first>2*which){
		return found(mid,r,which);
	}
	else return found(l,mid,which);
}
inline void init(){
	
	nex[n]=n+1;
	las[1]=0;
	top=0;
	top++;
	sta[top]=make_pair(a[1],1);
	for (int i=2;i<=n;i++){
		while (top>=1&&sta[top].first<=a[i])top--;
		if (top==0)las[i]=0;
		else {
			if (sta[1].first<=a[i]*2)las[i]=0;
			else{
				las[i]=sta[found(1,top,a[i])].second;
			}
		}
		top++;
		sta[top]=make_pair(a[i],i);
	}
	top=0;
	top++;
	sta[top]=make_pair(a[n],n);
	for (int i=n-1;i>=1;i--){
		while (top>=1&&sta[top].first<=a[i])top--;
		if (top==0)nex[i]=1+n;
		else {
			if (sta[1].first<=a[i]*2)nex[i]=1+n;
			else{
				nex[i]=sta[found(1,top,a[i])].second;
			}
		}
		top++;
		sta[top]=make_pair(a[i],i);
	}
}
int findl(int xpos){
	return lower_bound(x+1,x+1+n,xpos)-x-1;
}
int findr(int xpos){
	return upper_bound(x+1,x+1+n,xpos)-x;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	int L,R;
	while (t--){
		cin>>n>>q;
		front[0]=0;
		for (int i=1;i<=n;i++){
			cin>>a[i];
			front[i]=front[i-1]+a[i];
		}
		for (int i=1;i<=n;i++){
			cin>>x[i];
		}
		init();
		
		while (q--){
			cin>>b>>y>>r;
			face=1;
			L=findl(y);
			R=findr(y);
			while (1){
				if (r<=0)break;
				
				if (y<=x[1])L=0;
				if (y>=x[n])R=n+1;
				if ((y>=x[n]&&face==1)||(y<=x[1]&&face==0)){
					break;
				}
				if ((R==n+1&&face==1)||(L==0&&face==0)){
					break;
				}
//				printf("now b=%lld ,y=%lld ,r=%lld l=%lld r=%lld face=%lld\n",b,y,r,L,R,face);
				if (face==1){
					if (R!=n+1&&b>=a[R]){
						if (x[R]-y>r){
							break;
						}
						else if(x[R]-y==r){
							y=x[R];
							r=0;
							b+=a[R];
							break;
						}
						else{
							
							r-=x[R]-y;
							y=x[R];
							int bar=nex[R]-1;
							if (r>=x[bar]-y){
								b+=front[bar]-front[R-1];
								y=x[bar];
								if (bar==n)break;
								R=bar+1;
							}
							else{
//								printf("r+y %lld\n",r+y);
								int reach=lower_bound(x+1,x+n+1,r+y)-x;
								while (x[reach]>r+y)reach--;
//								printf("reach %lld\n",reach);
								b+=front[reach]-front[R-1];
								break;
							}
						}
					}
					else{
						if (R==n+1)break;
						if (a[L]>b){
							break;
						}
						else{
							r-=x[R]-y;
							y=x[R];
							face=0;
							
						}
					}
				}
				else {
					if (L==0)break;
					if (b>=a[L]){
						if (y-x[L]>r){
							break;
						}
						else if(y-x[L]==r){
							y=x[L];
							r=0;
							b+=a[L];
							break;
						}
						else{
							r-=y-x[L];
							y=x[L];
							int bar=las[L]+1;
//							printf("reach %lld\n",bar);
							if (r>=y-x[bar]){
//								printf("reach %lld\n",bar);
								y=x[bar];
								b+=front[L]-front[bar-1];
								if (bar==1)break;
								L=bar-1;
							}
							else{
								int reach=upper_bound(x+1,x+n+1,y-r)-x;
								while (x[reach]<y-r)reach++;
								
								b+=front[L]-front[reach-1];
								break;
							}
						}
					}
					else{
						if (L==0)break;
						if (a[R]>b){
							break;
						}
						else{
							r-=y-x[L];
							y=x[L];
							face=1;
							
						}
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
