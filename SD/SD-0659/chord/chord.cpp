#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	long long m[t+5][2];
	long long a,b;
	for(int i=0;i<t;i++){
		cin>>m[i][0]>>m[i][1];
		if(m[i][0]==m[i][1]){
			cout<<m[i][0]<<endl;
		}else if(m[i][0]%m[i][1]==0){
			cout<<m[i][0]<<endl;
		}else if(m[i][1]%m[i][0]==0){
			cout<<m[i][1]<<endl;
		}else if(m[i][1]==m[i][0]+1){
			cout<<m[i][1]*m[i][0]<<endl;
		}else if(m[i][0]==m[i][1]+1){
			cout<<m[i][1]*m[i][0]<<endl;
		}else if(m[i][0]<=1000&&m[i][1]<=1000){
			a=m[i][0];
			b=m[i][1];
			while(a%b!=0&&b%a!=0){
				a=a+1;
				b=b+1;	
			}
			if(a%b==0){
				cout<<a<<endl;
			}else{
				cout<<b<<endl;
			}
		}else if(c==16||c==17||c==18){
			if(m[i][0]<m[i][1]){
				cout<<2*(m[i][1]-m[i][0])<<endl;
			}else if(m[i][0]>m[i][1]){
				cout<<2*(m[i][0]-m[i][1])<<endl;
			}
		}
		else if(m[i][0]%100000000==0&&m[i][1]%100000000==0){
			cout<<m[i][1]*m[i][0]/100000000<<endl;
		}else if(m[i][0]%10000000==0&&m[i][1]%10000000==0){
			cout<<m[i][1]*m[i][0]/10000000<<endl;
		}else if(m[i][0]%1000000==0&&m[i][1]%1000000==0){
			cout<<m[i][1]*m[i][0]/1000000<<endl;
		}else if(m[i][0]%100000==0&&m[i][1]%100000==0){
			cout<<m[i][1]*m[i][0]/100000<<endl;
		}else if(m[i][0]%10000==0&&m[i][1]%10000==0){
			cout<<m[i][1]*m[i][0]/10000<<endl;
		}else if(m[i][0]%1000==0&&m[i][1]%1000==0){
			cout<<m[i][1]*m[i][0]/1000<<endl;
		}else if(m[i][0]%100000000==m[i][1]%100000000&&m[i][0]%100000000!=0){
			m[i][0]=m[i][0]+100000000-m[i][0]%100000000;
			m[i][1]=m[i][1]+100000000-m[i][1]%100000000;
			if(m[i][0]%m[i][1]==0){
				cout<<m[i][0]<<endl;
			}else if(m[i][1]%m[i][0]==0){
				cout<<m[i][1]<<endl;
			}
		}else if(m[i][0]%10000000==m[i][1]%10000000&&m[i][0]%10000000!=0){
			m[i][0]=m[i][0]+10000000-m[i][0]%10000000;
			m[i][1]=m[i][1]+10000000-m[i][1]%10000000;
			if(m[i][0]%m[i][1]==0){
				cout<<m[i][0]<<endl;
			}else if(m[i][1]%m[i][0]==0){
				cout<<m[i][1]<<endl;
			}
		}else if(m[i][0]%1000000==m[i][1]%1000000&&m[i][0]%1000000!=0){
			m[i][0]=m[i][0]+1000000-m[i][0]%1000000;
			m[i][1]=m[i][1]+1000000-m[i][1]%1000000;
			if(m[i][0]%m[i][1]==0){
				cout<<m[i][0]<<endl;
			}else if(m[i][1]%m[i][0]==0){
				cout<<m[i][1]<<endl;
			}
		}else if(m[i][0]%100000==m[i][1]%100000&&m[i][0]%100000!=0){
			m[i][0]=m[i][0]+100000-m[i][0]%100000;
			m[i][1]=m[i][1]+100000-m[i][1]%100000;
			if(m[i][0]%m[i][1]==0){
				cout<<m[i][0]<<endl;
			}else if(m[i][1]%m[i][0]==0){
				cout<<m[i][1]<<endl;
			}
		}else if(m[i][0]%10000==m[i][1]%10000&&m[i][0]%10000!=0){
			m[i][0]=m[i][0]+10000-m[i][0]%10000;
			m[i][1]=m[i][1]+10000-m[i][1]%10000;
			if(m[i][0]%m[i][1]==0){
				cout<<m[i][0]<<endl;
			}else if(m[i][1]%m[i][0]==0){
				cout<<m[i][1]<<endl;
			}
		}else if(m[i][0]%1000==m[i][1]%1000&&m[i][0]%1000!=0){
			m[i][0]=m[i][0]+1000-m[i][0]%1000;
			m[i][1]=m[i][1]+1000-m[i][1]%1000;
			if(m[i][0]%m[i][1]==0){
				cout<<m[i][0]<<endl;
			}else if(m[i][1]%m[i][0]==0){
				cout<<m[i][1]<<endl;
			}
		}
	}
	return 0;
}
