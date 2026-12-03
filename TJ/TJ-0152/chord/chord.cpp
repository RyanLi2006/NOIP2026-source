#include<bits/stdc++.h>
using namespace std;

long long c,n,a,b;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	for(c=0;c<n;c++){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(a==b){
			cout<<b<<endl;
			continue;
		}
		long long min=a*b;
		if((b-a)==1){
			cout<<min<<endl;
			continue;
		}
		while(1){
			if(b>=min){
				break;
			}
			for(int i=b;i<min;i+=b){
				if(i%a==0){
					min=i;
				}
			}
			b++;
			a++;
		}
		cout<<min<<endl;
	}
	return 0;
}
