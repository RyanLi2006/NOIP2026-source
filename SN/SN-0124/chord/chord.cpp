#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,d=0,xiao;
long long ch;
bool vis[3000007];
bool pan=0;
long long zh[3000007];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(int i=2;i<=2000007;i++){
		if(!vis[i]){
			zh[d]=i;
			d++;
			long long g=2000007/i+1;
			for(int j=2;j<=g;j++){
				vis[i*j]=1;
			}
		}
	}
	cin>>c>>t;
	while(t--){
		pan=0;
		cin>>a>>b;
		ch=a-b;
		xiao=min(a,b);
		if(ch<0)	ch*=-1;
		if(ch==0){
			cout<<a<<endl;
			continue;
		}
		if(ch==1){
			cout<<a*b<<endl;
			continue;
		}
		if(xiao==1){
			cout<<max(a,b)<<endl;
			continue;
		}
		for(int i=0;ch>1;i++){
			if(ch<=xiao){
				break;
			}
			while(ch>xiao && ch%zh[i]==0 && ch>1){
				ch/=zh[i];
			}
			/*if(ch<=1){
				cout<<a*b;
				pan=1;
				break;
			}*/
			if(ch<=xiao){
				ch*=zh[i];
				break;
			}
			if(i>1000006){
				break;
			}
		}
		if(pan)	continue;
		long long a1=a/ch,b1=b/ch;
		if(a%ch!=0){
			a1+=1;
		}
		if(b%ch!=0){
			b1+=1;
		}
		cout<<a1*b1*ch<<endl;
	}
	return 0;
}
