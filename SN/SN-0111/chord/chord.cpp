//SN-0111 何海田 西安市创新港中学（创新港西安交通大学附属中学） 
#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
int USELESSSTUFF;
int T;
int Anum,TA,Bnum,ANS,Chanum,TB,ChanumY,suoxiaobili;
bool BOOK[500000001];
int findminnum(int A){
	memset(BOOK,0,sizeof(BOOK));
	int numt=0;
	for(int i=Bnum;i<A;i++){
		if(i<=500000000)if(BOOK[i]==1)continue;
		if(A%i==0){
			numt=i;
			//cout<<i<<endl;
			break;
		}
		else{
			int panduanyouhua=i;
			while(1){
				if(panduanyouhua>A||panduanyouhua>500000000)break;
				BOOK[panduanyouhua]=1;
				panduanyouhua+=i;
			}
		}
	}
	if(numt== 0)numt=A;
	return numt;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cout.tie(0); cin.tie(0);
	cin>>USELESSSTUFF>>T;
	while(T--){
		cin>>Anum>>Bnum;
		suoxiaobili=1;
		while(1){
			if(Anum%10==0&&Bnum%10==0){
				Anum/=10;
				Bnum/=10;
				suoxiaobili*=10;
			}
			else break;
		}
		//cout<<Anum<<" "<<Bnum<<endl;
		if(Anum==Bnum){
			cout<<Anum*suoxiaobili<<endl;
			continue;
		}
		if(Anum<Bnum)swap(Anum,Bnum);
		if(Bnum==1){
			cout<<Anum*suoxiaobili<<endl;
			continue;
		}
		if(Anum-Bnum==1){
			cout<<Anum*Bnum*suoxiaobili<<endl;
			continue;
		}
		Chanum=Anum-Bnum;
		ChanumY=Chanum;
		if(Chanum<400000000)Chanum=findminnum(Chanum);
		//cout<<Chanum<<endl;
		TB=Chanum;
		while(TB<Bnum){
			TB+=Chanum;
		}
		while(TB>Bnum&&(TB-Bnum)/TB){
			TB-=Chanum;
		}
		TA=TB+ChanumY;
		//cout<<TB<<" "<<TB+ChanumY<<endl;
		//cout<<Anum<<" "<<TB<<" "<<Chanum<<" "<<Bnum<<endl;
		if(TA%TB==0){
			cout<<TA*suoxiaobili<<endl;
		}
		else{
			int Count;
			ANS=TA;
			while(1){
				ANS+=Chanum;
				Count++;
				if(ANS%TA==0&&ANS%TB==0)break;
			}
			cout<<ANS*suoxiaobili<<endl;
		}
	}
}
