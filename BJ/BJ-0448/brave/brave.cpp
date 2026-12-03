#include<bits/stdc++.h>
using namespace std;
long long atk[500005],pos[500005];
//bool life[500005];
bool check(long long x,long long p){
	if(pos[x]>p)
		return false;
	else
		return true;
}
int main(){
	long long c,t,n,q,b,y,r,l,rt,mid,flag=0;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(long long i=1;i<=t;i++){
		scanf("%lld%lld",&n,&q);
		for(long long j=1;j<=n;j++){
			scanf("%lld",&atk[j]);
		}
		for(long long j=1;j<=n;j++){
			scanf("%lld",&pos[j]);
		}
		for(long long j=1;j<=q;j++){
			
			scanf("%lld%lld%lld",&b,&y,&r);
			
			//cout<<b<<y<<" ";
			//cout<<pos[1]<<" "<<pos[2]<<" "<<pos[3]<<" "<<pos[4]<<" "<<pos[5]<<" ";
			l=1; rt=n;
			while(l<=rt){
				mid=(l+rt)/2+1;
				//cout<<l<<" "<<rt<<" "<<mid<<" ";
				if(check(mid,y))
					l=mid+1;
				else
					rt=mid-1;
				
			}
			mid+=1;
			if(y==pos[1])
				mid=0;
			//cout<<pos[1]<<"! "<<y<<" ";//
			//cout<<mid<<" true";//
			//cout<<b<<" ";//
			while(r!=-1){
				if(flag==0){
					y++; r--;
				}
				else{
					y--; r--;
				}
				//cout<<y<<" "<<r<<endl;//
				if(y==pos[mid+1]){
					//cout<<"catch"<<endl;//
					if(b>=atk[mid+1]){
						b+=atk[mid+1];
						flag=0;
						//life[mid+1]=1;
						mid=mid+1;
					}
					else
						flag=1;
				}
			}
			printf("%lld",b);
			
		}
		printf("\n");
	}
	return 0;
}
