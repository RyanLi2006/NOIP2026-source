#include <bits/stdc++.h>
using namespace std;
struct as{
	bool oi;
	int from;
}id[50000002];
void prime(){
	id[1].oi=0;
	int num=50000001;
	for(int i=2;i<=num;i++){
		if(!id[i].oi){
			for(int j=2;;j++){
				if(i*j<=num&&id[i*j].oi==0){
					id[i*j].oi=1;
					id[i*j].from=i;
				}else{
					break;
				}
			}	
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	prime();
	int c,t;
	cin>>c>>t;
	while(t--){
		long long x,y;
		cin>>x>>y;
		if(x<y){
			swap(x,y);
		}
		long long ABS=x-y;
		if(10<=c&&c<=12 ){ cout<<x*y<<"\n"; continue;}
		else if(x%y==0){ cout<<x<<"\n";	continue; }
		else if(ABS==1){ cout<<x*y<<"\n"; continue;}
		else if(16<=c&&c<=18){cout<<x+(ABS-y)<<"\n";continue;}
		if(ABS<=50000000){
			if(ABS<y){
				while(x%ABS!=0||y%ABS!=0){
					x++;
					y++;
				}
				long long s=x*y;
				int z;
				while(s%y==0&&s%x==0){
					if(s>50000000){
						z=2;
					}else{
						z=id[s].from;
					}
					if((s/z)%y==0&&(s/z)%x==0){
						s=s/z;
					}else{
						break;
					}
				}
				cout<<s<<"\n";
				continue;
			}
			if(!id[ABS].oi){
				cout<<x+(ABS-y)<<"\n";
				continue;
			}else{
				while(!id[ABS].oi){
					if(ABS/id[ABS].from>=y){
						ABS=ABS/id[ABS].from;
					}else{
						break;
					}
				}
				cout<<x+(ABS-y)<<"\n";
				continue;
			}
		}
	}
	return 0;
}
