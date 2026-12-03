#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int N=5e5+10;
int c,t,n,q,a[N],y,x[N],zuo,you;
ll b,r;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(register int kkk=1;kkk<=t;kkk++){
		scanf("%d%d",&n,&q);
		for(register int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(register int i=1;i<=n;i++) scanf("%d",&x[i]);
		for(register int i=1;i<=q;i++){
			scanf("%lld%d%lld",&b,&y,&r);
			int k;
			unordered_map <int,int> mk;
			k=lower_bound(x+1,x+1+n,y)-x;
//		for(register int i=n;i>=1;i--){
//			if(x[i]>=y){
//				k=i;
//			}
//		}
		if(y>x[n]) k=n+1;
		if(y<x[1]) k=1;
		zuo=k-1;
		you=k;
//		cout<<"kkk:"<<k<<endl;
		int to=1;
		while(r>=0){
			if(to==1) k=you;
			else k=zuo;
			if(k>n||k<0) break;
				r-=abs(x[k]-y);
				y=x[k];
				if(r<0) break;
				if(a[k]<=b){
					b+=a[k];
					mk[k]=0;
					if(to==1){
						you++;
					}else{
						zuo--;
					}
				}else{
					mk[k]++;
					if(mk[k]>=3) break;
					to*=-1;
				}
//			cout<<"kkk:"<<k<<endl;	
		}
		cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
