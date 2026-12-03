#include<bits/stdc++.h>
using namespace std;
int c,t; 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
cin>>c>>t;
	for (int i=1;i<=t;i++){
		long long sum,midd,a,b;
		cin>>a>>b;	
		if (a>b){
			midd=b;
			b=a;
			a=midd;
		}
		sum=a*b;
		long long ch=b-a;
		if (b%a==0){
			cout<<b<<endl;
			continue;
		}
		long long la;	
		if (ch<a){
			if (a%ch==0){
				la=a/ch;
			} 
			else{
				la=a/ch+1;
			}	
			a=la*ch;
			b=a+ch;
		}
		else{
			long long l=1,r=ch,mid;
			while(l<=r){
				mid=(l+r)/2;
				if (l==r){
					break;
				}
				if (ch/mid<a){
					r=mid;
				}
				else{
					l=mid+1;
				}
			}
			if (ch/(mid-1)==0&&ch/(mid-1)>=a){
				a=ch/(mid-1);
				b=a+ch;
			}
			else{
				for (int j=mid-1;j>=1;j--){
					if (ch%j==0){
						a=ch/j;
						b=a+ch;
						break;
					}
				}
			}		
		}
		long long ans;
		if (b%a==0){
			cout<<b<<endl;
		}
		else{
			cout<<a*b/ch<<endl;
		}
	
	}	
	return 0;
}
