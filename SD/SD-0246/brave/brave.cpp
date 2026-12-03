#include<iostream>
#include<cstdio>
using namespace std;
int a[500000],x[500000];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	for(int I=0;I<T;I++){
		int n,q;
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
		for(int i=0;i<q;i++){
			long long b,r;
			int y;
			cin>>b>>y>>r;
			int lnext=0,rnext=n-1;
			if(x[0]>y){
				lnext=-1;rnext=0;
			}else if(x[n-1]<y){
				lnext=n-1;rnext=-1;
			}else{
				while(1){
					int mid=(lnext+rnext)/2;
					if(x[mid]<y){
						lnext=mid;
					}else{
						rnext=mid;
					}
					if(lnext+1==rnext){
						break;
					}
				}
			}
			int dir=1,cnt=0;
			while(1){
				int goal=dir==1?rnext:lnext;
				if(goal<0||goal>=n){
					break;
				}
				int time=dir==1?x[goal]-y:y-x[goal];
				if(time<=r){
					r-=time;
					y=x[goal];
					if(b>=a[goal]){
						b+=a[goal];
						if(dir==1){
							rnext++;
						}else{
							lnext--;
						}
						cnt=0;
					}else{
						dir=0-dir;
						cnt++;
						if(cnt>1){
							break;
						}
					}
				}else{
					break;
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
