#include<bits/stdc++.h>
using namespace std;
const int N=1e9+19;
//vector<long long> m;
//bool flag[N];
int c,t,e,ch;
long long a,b,d;
long long a1[101],b1[101];
long long ans,f;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
	cin>>c>>t;
	if(c>=16 && c<=18){
		while(t--){
			cin>>a>>b;
			if(a<b){
				d=a;
				a=b;
				b=d;
			}
			ch=a-b;
			if(c==0){
				cout<<a<<'\n';
			}
			else if(a%b==0){
				cout<<a<<'\n';
			}
			else if(ch==1){
				cout<<a*b<<'\n';
			}
			else if(b%ch==0){
				cout<<a*b/ch<<'\n';
			}
			else {
				e=ch*(b/ch+1);
				f=e-b;
				a=a+f;
				cout<<a*e/ch<<'\n';
			}
		}
	}
	if(c>=10 && c<=12){
		while(t--){
			cin>>a>>b;
			cout<<a*b<<'\n';
		}
	}
	if((c>=1 && c<=9)||(c>=13 &&c<=15)){
//		for(int i=1;i<=N;i++){
//			flag[i]=1;
//		}
//		for(int i=2;i<=N;i++){
//			if(flag[i]) m.push_back(i);
//			for(int j=0;j<m.size();j++){
//				if(i*m[j]>N){
//					break;
//				}
//				flag[i*m[j]]=0;
//				
//				if(i%m[j]==0){
//					break;
//				}
//			}
//		}
		
		while(t--){
			cin>>a>>b;
			if(a<b){
				d=a;
				a=b;
				b=d;
			}
			ch=a-b;
			if(c==0){
				cout<<a<<'\n';
			}
			else if(a%b==0){
				cout<<a<<'\n';
			}
			else if(ch==1){
				cout<<a*b<<'\n';
			}
			else if(b%ch==0){
				cout<<a*b/ch<<'\n';
			}
			else if(b>=ch){
				e=ch*(b/ch+1);
				f=e-b;
				a=a+f;
				cout<<a*e/ch<<'\n';
			}
			else{
				for(int i=1;i<=ch;i++){
//					cout<<i<<' '<<ch<<' '<<b<<'\n';
					if(ch%i==0&&i>=b){
						e=i;
						f=e-b;
						break;
					}
					
				}
				a=a+f;
				cout<<a<<'\n';
			}
		}
	}
	if(c>=19 && c<=20){
//		for(int i=1;i<=N;i++){
//			flag[i]=1;
//		}
//		for(int i=2;i<=N;i++){
//			if(flag[i]) m.push_back(i);
//			for(int j=0;j<m.size();j++){
//				if(i*m[j]>N){
//					break;
//				}
//				flag[i*m[j]]=0;
//				
//				if(i%m[j]==0){
//					break;
//				}
//			}
//		}
		
		while(t--){
			e=2147483647;
			cin>>a>>b;
			if(a<b){
				d=a;
				a=b;
				b=d;
			}
			ch=a-b;
			if(c==0){
				cout<<a<<'\n';
			}
			else if(a%b==0){
				cout<<a<<'\n';
			}
			else if(ch==1){
				cout<<a*b<<'\n';
			}
			else if(b%ch==0){
				cout<<a*b/ch<<'\n';
			}
			else if(b>=ch){
				e=ch*(b/ch+1);
				f=e-b;
				a=a+f;
				cout<<a*e/ch<<'\n';
			}
			else{
				for(int i=1;i*i<=ch;i++){
//					cout<<i<<' '<<ch<<' '<<b<<'\n';
					if(ch%i==0&&i>b){
						e=min(e,i);
					}
					if(ch%i==0&&(ch/i)>b){
						e=min(e,ch/i);
					}
				}
				f=e-b;
				a=a+f;
				cout<<a<<'\n';
			}
		}
	}
		
	
    return 0;
}
//big#Surprise@26
//1 4
//1 1
//1000 1
//4 13
//999 1000