#include<bits/stdc++.h>
using namespace std;
long long a,b,n,t,c,q,biao[1000000],shu[1000000];
long long gong,qi,ti;
int cha(){
	long long le=1,ri=n+1;
	long long mid=(le+ri)/2;
	while(le+1<=ri){
		if(biao[mid]<qi){
			le=mid+1;
		}
		else{
			ri=mid;
		}
		mid=(le+ri)/2;
	}
	return le;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>shu[i];
		}
		for(int i=1;i<=n;i++){
			cin>>biao[i];
		}
		while(q--){
			cin>>gong>>qi>>ti;
			long long x;
			x=cha(); 
	//		cout<<t<<" "<<q<<" "<<x<<endl;'
			if(x>n){
				cout<<gong<<" ";
				continue;
			}
			long long shi=0,y=x-1,wei=qi;
			bool sf=0,zf=1;
			while(shi<ti){
				if(zf==1){
					if(x>n){
						break;
					}
					if(shu[x]<=gong){
						if(shi+biao[x]-wei<=ti){
							shi+=biao[x]-wei;
							gong+=shu[x];
							wei=biao[x];
							sf=0;
							x++;
							continue;
						}
						else{
							break;
						}
					}
					else{
						if(sf==1) {
							break;
						}
						if(shi+biao[x]-wei<=ti){
							shi+=biao[x]-wei;
							wei=biao[x];
							sf=1;
							zf=0;
							continue;
						}
						else{
							break;
						}
					}
				}
				else{
					if(y<1){
						break;
					}
					if(shu[y]<=gong){
						if(shi+wei-biao[y]<=ti){
							shi+=wei-biao[y];
							gong+=shu[y];
							wei=biao[y];
							sf=0;
							y--;
							continue;
						}
						else{
							break;
						}
					}
					else{
						if(sf==1) {
							break;
						}
						if(shi+wei-biao[y]<=ti){
							shi+=wei-biao[y];
							wei=biao[y];
							sf=1;
							zf=1;
							continue;
						}
						else{
							break;
						}
					}
				}
			}
			cout<<gong<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
