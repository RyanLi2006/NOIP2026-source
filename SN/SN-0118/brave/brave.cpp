//SN-0118 韩亦宽 西安市第八十三中学 
#include<bits/stdc++.h>
using namespace std;
int n,q,c,t;
long long a[500005],x[500005],b,y,r,go[500005]={},ma=0,biao[500005]={},sum=0,p;
bool pan=1;
long long er(int s,long long m){
	while(1){
		if(x[s]>m){
			s/=2;
		}
		else if(x[s+1]>m&&x[s]<m){
			return s;
		}
		else{
			s+=s/2;
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c>=15&&c<=17){
		cout<<1;
		for(int i=1;i<=t;i++){
			ma=0;
			sum=0;
			cin>>n>>q;
			for(int j=1;j<=n;j++){
				cin>>a[j];
			}
			for(int j=1;j<=n;j++){
				cin>>x[j];
				go[j]=go[j-1]+a[j];
				if(a[j]-go[j-1]>ma){
					ma=a[j]-go[j-1];
					sum++;
					biao[sum]=j;
				}
			}
			for(int j=1;j<=q;j++){
				cin>>b>>y>>r;
				for(int i=1;i<=sum;i++){
					if(x[biao[i]]>r){
						p=1;
						while(x[biao[i-1]+p]<r){
							p++;
						}
						cout<<b+go[biao[i-1]+p]<<" ";
						break;
					}
					if(b<a[biao[i]]-go[biao[i]-1]){
						cout<<b+go[biao[i]-1]<<" ";
						break;
					}
				}
				cout<<endl;
			}
		}
	}
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>a[j];
		}
		for(int j=1;j<=n;j++){
			cin>>x[j];
		}
		for(int j=1;j<=q;j++){
			cin>>b>>y>>r;
			y=er(n,y);
			pan=1;
			for(;r>=0;){
				if(pan==1){
					y++;
					r-=x[y]-x[y-1];
					if(r>=0){
						if(b>=a[y]){
							b+=a[y];
						}
						else{
							pan=0;
						}
					}
				}
				else{
					y--;
					r-=x[y+1]-x[y];
					if(r>=0){
						if(b>=a[y]){
							b+=a[y];
						}
						else{
							pan=1;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
