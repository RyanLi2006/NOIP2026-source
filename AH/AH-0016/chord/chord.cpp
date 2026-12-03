#include<bits/stdc++.h>
using namespace std;
int c,t;
int a,b;
long long minn;
void upd(int x){
	int s=a%x;
	int ic=((s==0)?0:x-s);
	int ax=a+ic,bx=b+ic;
	minn=min(minn,1ll*(ax/x)*bx);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&a,&b);
		if(a>b) swap(a,b);
		if(a==b){
			printf("%d\n",a);
		}else{
			minn=1e18;
			int w=b-a;
			for(int i=1;i*i<=w;i++){
				if(w%i!=0) continue;
				int d1=i,d2=w/i;
				upd(d1);upd(d2);
			}
			printf("%lld\n",minn);
		}
	}
	return 0;
}
