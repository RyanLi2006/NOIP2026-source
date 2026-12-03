#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long gbs=0,mi,ma,mgbs=4611686014132420609,cha;
int x=1;
int y=1;
int c,t;
long long ta,tb;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t>=1){
		mgbs=4611686014132420609;
		cin>>a>>b;
		ta=a;
		tb=b;
		cha=a-b;
		y=1;
		mi=b;
		ma=a;
		if(a<=b){
			mi=a;
			ma=b;
			y=2;
			cha=b-a;
		}
		if(cha==0){
			cout<<a<<endl;
			t--;
			continue;
		}else if(cha==1){
			cout<<a*b<<endl;
			t--;
			continue;
		}else if(ma%mi==0){
			cout<<ma<<endl;
			t--;
			continue;
		}
		for(int i=0;i<=cha;i++){
			a=ta+i;
			b=tb+i;
			mi=b;
			ma=a;
			if(a<=b){
				mi=a;
				ma=b;
			}
			if(y==1){
				while(mi!=ma){
					if(mi>ma){
						x=2;
					}else if(mi<ma){
						x=1;
					}else break;
					if(x==1){
						mi+=b;
					}else{
						ma+=a;
					}
				}	
			}if(y==2){
				while(mi!=ma){
					if(mi>ma){
						x=2;
					}else if(mi<ma){
						x=1;
					}else break;
					if(x==1){
						mi+=a;
					}else{
						ma+=b;
					}
				}
			}gbs=mi;
			if(gbs<=mgbs){
				mgbs=gbs;
			}
		}
		t--;
		cout<<mgbs<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
