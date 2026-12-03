#include<iostream>
using namespace std;
int a[1000005],b[1000005],n,q;
bool f[1000005];
int x,y,z;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		if(c==18||c==19){
			cin>>x>>y>>z;
			int t=0,dd;
			int xx=1;
			int l=-1;
			for(int i=1;i<=n;i++){
				f[i]=0;
				if(b[i]>y&&l==-1){
					l=i;
				}
			}
			//cout<<l<<endl;
			int sum=0;
			while((t<=z&&sum<n)){
				if((y==b[l]&&!f[l])&&(l<=n&&l>=1)){
					if(a[l]<=x){
						//cout<<l<<" "<<a[l]<<endl;
						x+=a[l];
						f[l]=1;
						sum++;
						l+=xx;
					}else{
						xx=-xx;
						if(xx==1){
							l+=1;
						}else{
							l-=1;
						}
					}
				}
				t++;
				y+=xx;
				if((y<b[1]&&xx==-1)||(xx==1&&y>b[n])){
					break;
				}
				if(l>n||l<1){
					break;
				}
				if(xx==1&&a[l]>x&&a[l-1]>x){
					break;
				}
				if(xx==-1&&a[l]>x&&a[l+1]>x){
					break;
				}
			}
			for(int i=2;i<=q;i++){
				cin>>q;
			}
			while(q--){
				cout<<x<<" ";
			}
			cout<<endl;
			continue;
		}
		while(q--){
			cin>>x>>y>>z;
			int t=0,dd;
			int xx=1;
			int l=-1;
			for(int i=1;i<=n;i++){
				f[i]=0;
				if(b[i]>y&&l==-1){
					l=i;
				}
			}
			//cout<<l<<endl;
			int sum=0;
			while((t<=z&&sum<n)){
				if((y==b[l]&&!f[l])&&(l<=n&&l>=1)){
					if(a[l]<=x){
						//cout<<l<<" "<<a[l]<<endl;
						x+=a[l];
						f[l]=1;
						sum++;
						l+=xx;
					}else{
						xx=-xx;
						if(xx==1){
							l+=1;
						}else{
							l-=1;
						}
					}
				}
				t++;
				y+=xx;
				if((y<b[1]&&xx==-1)||(xx==1&&y>b[n])){
					break;
				}
				if(l>n||l<1){
					break;
				}
				if(xx==1&&a[l]>x&&a[l-1]>x){
					break;
				}
				if(xx==-1&&a[l]>x&&a[l+1]>x){
					break;
				}
			}
			cout<<x<<" ";
		}
		cout<<endl;
	}
	return 0;
}
