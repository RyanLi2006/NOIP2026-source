#include<bits/stdc++.h>
using namespace std;
const int inf=1e9;
const int maxn=1e6;
int c,t,cnt;
long long a,b,inr,spr,cha;
long long ans[110],zhiyinshu[maxn];

bool check1(long long op){
	if(cha*op>=inr)return true;
	else return false;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	scanf("%d %d",&c,&t);
	for(int i=1;i<=t;i++){
		scanf("%lld %lld",&a,&b);
		spr=max(a,b);
		inr=min(a,b);
		if(spr%inr==0){ans[++cnt]=spr;continue;}
		if(spr-inr==1){ans[++cnt]=spr*inr;continue;}
		cha=spr-inr;
		
		if(cha<inr){
			long long head=2,tail=inf;
			while(head<tail){
				long long mid=(head+tail)>>1;
				if(check1(mid))tail=mid;
				else head=mid+1;
			}
			inr=cha*head;
			spr+=(cha*head-inr);
			long long l=inr,r=spr;
			while(r-l){
			long long nr=r;
				r=max(l,r-l);
				l=min(l,nr-l);
			}
			ans[++cnt]=inr*spr/l;
		}
		
		else if(inr*2<cha){
			long long pre=1;
			for(long long head=1;head<=sqrt(cha);head++){
				if(cha>inr*head){
					if(cha%head==0)pre=head;
				}
				else break;
			}
			spr=spr+(cha/pre-inr);
			inr=cha/pre;
			long long l=inr,r=spr;
			while(r-l){
			long long nr=r;
				r=max(l,r-l);
				l=min(l,nr-l);
			} 
			ans[++cnt]=inr*spr/l;
		}
		
		else{
			spr+=(cha-inr);
			inr=cha;
			long long l=inr,r=spr;
			while(r-l){
				long long nr=r;
				r=max(l,r-l);
				l=min(l,nr-l);
			}
			ans[++cnt]=inr*spr/l;
		}
	}
	for(int i=1;i<=cnt;i++)
		printf("%lld\n",ans[i]);
	return 0;
}
