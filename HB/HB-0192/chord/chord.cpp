#include<bits/stdc++.h>
using namespace std;
long long k[1000];
int main(){
	freopen("chord.in","r",stdin);
	freopen ("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	long long a,b,c,t,n,d;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		cin>>a>>b;
		if(b>a){
			n=b;
			b=a;
			a=n;
		}
		d=a-b;
		
		while(k[i]==0&&a%d!=0){
			if(a%b==0){
				k[i]=a;
			}
				a++;
				b++;
			}
			if(k[i]==0){
				k[i]=a/d*b;
			}
		}
	for(int i=0;i<t-1;i++){
		cout<<k[i]<<" ";
	}
	cout<<k[t-1];
	fclose(stdin);
	fclose(stdout);
	return 0;
	}
