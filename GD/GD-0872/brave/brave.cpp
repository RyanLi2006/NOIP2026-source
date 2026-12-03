#include<bits/stdc++.h>
using namespace std;
#define L long long
#define iotype L
#define space putchar(' ')
#define enter putchar('\n')
inline iotype qcin();
void qcout(iotype x);
const int maxn=5e5+10;
struct Mos{
	L ai,xi;
}Mo2[maxn];
L suma[maxn];
pair<L,L>Mo[maxn];
int pos(L val,int ll,int rr){
	int l=ll,r=rr;
	if(Mo[ll].first>val){
		return ll-1;
	}
	if(Mo[rr].first<val)
	{
		return rr+1;
	}
	while(l<r){
		int mid=(l+r)>>1;
		if(Mo[mid].first>val){
			r=mid;
		}else{
			l=mid+1;
		}
	}
	return Mo[min(l,r)].first>val?min(l,r):max(l,r);
}
int pos2(L val,int ll,int rr){
	int l=ll,r=rr;
	if(Mo2[ll].xi>val){
		return ll;
	}
	if(Mo2[rr].xi<val)
	{
		return rr+1;
	}
	while(l<r){
		int mid=(l+r)>>1;
		if(Mo2[mid].xi>=val){
			r=mid;
		}else{
			l=mid+1;
		}
	}
	return Mo2[min(l,r)].xi>=val?min(l,r):max(l,r);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=qcin(),t=qcin();
	for(;t;enter,t--){
		int n=qcin();
		L mxy=0,mxa=0;
		for(int i=0;i<=n+5;i++){
			Mo[i]={0,0};
			Mo2[i]={0,0};
		}
		for(int i=1;i<=n;i++){
			Mo2[i].ai=Mo[i].first=qcin();
			suma[i]=suma[i-1]+Mo2[i].ai;
			mxa=max(mxa,Mo2[i].ai);
		}
		for(int i=1;i<=n;i++){
			Mo2[i].xi=Mo[i].second=qcin();
			mxy=max(mxy,Mo[i].second);
		}
		sort(Mo+1,Mo+1+n);

		int q=qcin();
		for(;q;q--){
			L ans=0;
			L bi=qcin(),yi=qcin(),ri=qcin();
			if(yi>mxy){
				qcout(bi);
				space;
				continue;
			}
			int s=pos2(yi,1,n),t=pos2(yi+ri,1,n);
			if(Mo2[t].xi==yi+ri){
				t++;
			}
			if(bi>=mxa){
				ans=suma[t]-suma[s];
			}else{
				int aweizhi=pos(bi,1,n);
				if(aweizhi==0){
					ans=bi;
				}else if(Mo[aweizhi].second<yi||Mo[aweizhi].second>yi+ri){
					ans=suma[t-1]-suma[s];
				}else{
					int awz2=pos2(Mo[aweizhi].second,1,n);
					ans+=suma[awz2]-suma[s-1];

					ri-=awz2-s;
					ri-=awz2-s;
					if(ri>0){
						int awz3=pos2(Mo[aweizhi-1].second,1,n);
						if(s-awz3<ri){
							ans+=suma[s-1]-suma[awz3];
						}
					}
				}
			}
			qcout(ans);
			space;
		}
	}
	return 0;
}
inline iotype qcin(){
	iotype f=1,k=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}	
	return k*f;
}
void qcout(iotype x){
	if(x<0){
		x=-x;
		putchar('-');
	}
	static int Num[20];
	int Tot=0;
	while(x>=10){
		Num[++Tot]=x%10;
		x/=10;
	}
	putchar(x+'0');
	for(int i=Tot;i>=1;i--){
		putchar(Num[i]+'0');
	}
}
