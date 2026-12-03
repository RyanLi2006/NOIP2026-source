#include<bits/stdc++.h>
using namespace std;
long long a,b,a0,b0,t,c,num,ansn[100000],ans,ansnow;
long long aa[20],bb[20],kk[1000];
void check(long long a,long long b){
	if(a==b){
		cout<<a;
	}
	else if(a-b==1||b==1){
		cout<<a*b;
	}
	else{
		ans=100000000000000000;ansnow=1;
		long long k=a-b;int nn=0;
		for(int i=2;i<=k;i++){
			if(k%i==0){
				kk[++nn]=i;
			}
		}
		a0=a;b0=b;
		for(int i=1;i<=nn;i++){
			a0=(a/kk[i]+1)*kk[i];
			b0=b+a0-a;ansnow=1;
			int opp=0;int j=b0;
			for(;j>=2;j--){
				if(a0%j==0&&b0%j==0){
					a0=a0/j;b0=b0/j;
					opp++;ansn[opp]=j;
					ansnow=ansnow*j;
				}
			}
			ansnow=ansnow*a0*b0;
			ans=min(ans,ansnow);
		}
		cout<<ans;
	}
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t>0){
		t--;num=0;
		cin>>a>>b;
		if(a<b){
			long long temp=a;
			a=b;b=temp;
		}
		if(a==b){
			cout<<a;
		}
		else if(a-b==1||b==1){
			cout<<a*b;
		}
		else if(a<1000){
			check(a,b);
		}
		else{
			int a_1=0;
			while(a>9){
				a_1++;
				aa[a_1]=a-(a/10*10);
				a=a/10;
			}
			aa[++a_1]=a;
			int b_1=0;
			while(b>9){
				b_1++;
				bb[b_1]=b-(b/10*10);
				b=b/10;
			}
			bb[++b_1]=b;
			for(int i=1;i<b_1;i++){
				if(aa[i]==bb[i]){
					num++;
				}
				else if(num>=1&&aa[i+1]!=0){
					aa[i]++;bb[i]++;
					while(aa[i]==10){
						aa[i]=0;i++;
						a_1=max(a_1,i);
						aa[i]++;
					}
					while(bb[i]==10){
						bb[i]=0;i++;
						b_1=max(b_1,i);
						bb[i]++;
					}
				}
			}
			a=0,b=0;
			for(int i=a_1;i>num;i--){
				a=aa[i]+a*10;
			}
			for(int i=b_1;i>num;i--){
				b=bb[i]+b*10;
			}
			check(a,b);
			for(int i=0;i<num;i++){
				cout<<"0";
			}
			for(int i=0;i<20;i++){
				aa[i]=0;bb[i]=0;
			}
		}
		cout<<endl;
	}
	return 0;
}
