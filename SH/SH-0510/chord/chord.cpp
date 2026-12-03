#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,aa,bb,x,ch,p[10005],pn,itp[10005],mp[10005],flg;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	if(c<=9||c==13||c==14||c==15){
		while(t--){
			cin >> a >> b;
			if(a==b){
				cout << a << '\n';
				continue;
			}
			if(a<b) swap(a,b);
			ch=a-b;
			if(b%ch==0){
				cout << a*b/ch << '\n';
				continue;
			}
			flg=0;
			for(int i=b;i<=ch/2;i++){
				if(ch%i==0){
					flg=1;
					aa=a+i-b;
					cout << aa << '\n';
					break;
				}
			}
			if(!flg){
				bb=(b/ch+1)*ch;
				aa=a+bb-b;
				cout << aa*bb/ch << '\n';
			}
		}
	}else if(c<=12){
		while(t--){
			cin >> a >> b;
			cout << a*b << '\n';
		}
	}else if(c<=18){
		while(t--){
			cin >> a >> b;
			if(a==b){
				cout << a << '\n';
				continue;
			}
			if(a<b) swap(a,b);
			ch=a-b;
			if(b%ch==0)
				cout << a*b/ch << '\n';
			else{
				bb=(b/ch+1)*ch;
				aa=a+bb-b;
				cout << aa*bb/ch << '\n';
			}
		}
	}
	return 0;
}
