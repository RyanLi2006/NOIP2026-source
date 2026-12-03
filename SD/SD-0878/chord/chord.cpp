#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	if(C<=9){
		while(T--){
			int a,b;
			cin>>a>>b;
			if(a<b){
				swap(a,b);
			}
			int l=a*b/__gcd(a,b);
			int ans=l;
			for(int i=1;a+i<=l;i++){
				int aa=a+i,bb=b+i;
				int ll=aa*bb/__gcd(aa,bb);
				ans=min(ll,ans);
			}
			cout<<ans<<endl;
		}
	}
	else if(C>=10&&C<=12){
		while(T--){
			int a,b;
			cin>>a>>b;
			cout<<a*b<<endl;
		}
	}
	else if(C>=13&&C<=15){
		while(T--){
			int a,b;
			cin>>a>>b;
			if(a<b){
				swap(a,b);
			}
			int l=a*b/__gcd(a,b);
			int ans=l;
			for(int i=1;i<=a-b;i++){
				int aa=a+i,bb=b+i;
				int ll=aa*bb/__gcd(aa,bb);
				ans=min(ll,ans);
			}
			cout<<ans<<endl;
		}
	}
	else if(C>=16&&C<=18){
		while(T--){
			int a,b;
			cin>>a>>b;
			if(a<b){
				swap(a,b);
			}
			int p=a-b;
			int ans=a*b/__gcd(a,b);
			int pa=a,pb=b;
			if(a%p!=0){
				pa=a+p-a%p;
				pb=b+p-b%p;
			}
			ans=min(ans,pa*pb/__gcd(pa,pb));
			cout<<ans<<endl;
		}
	}
	else{
		while(T--){
			int a,b;
			cin>>a>>b;
			if(a<b){
				swap(a,b);
			}
			int l=a*b/__gcd(a,b);
			int ans=l;
			int c=a-b;
			for(int i=1;i*i<=c;i++){
				if(c%i==0){
					if(1+1==2){
						int p=i;
						int pa=a,pb=b;
						if(a%p!=0){
							pa=a+p-a%p;
							pb=b+p-b%p;
						}
						ans=min(ans,pa*pb/__gcd(pa,pb));
					}
					if(1+1==2){
						int p=c/i;
						int pa=a,pb=b;
						if(a%p!=0){
							pa=a+p-a%p;
							pb=b+p-b%p;
						}
						ans=min(ans,pa*pb/__gcd(pa,pb));
					}
				}
			}
			cout<<ans<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
