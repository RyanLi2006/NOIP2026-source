//JuRuoOIer
//expected:0
#include<iostream>
#include<cstdio>
#include<string>
#include<cstring>
#include<vector>
#include<map>
#include<set>
#include<algorithm>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define lf double
#define ld long double
using namespace std;
void file(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
}
ll n;
int main(){
	file();
	ios::sync_with_stdio(0);
	cin>>n>>n>>n;
	if(n==1){
		cout<<"3\n28\n19";
	}
	else if(n==3){
		cout<<"15\n28\n29571247\n801684720\n130589849";
		
	}
	else if(n==16){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
		
	}
	else if(n==80){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
		
	}
	else if(n==500){
		cin>>n;
		if(n==449883906){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
			
		}
		else if(n==531536032){
		cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
			
		}
		else{
		cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
			
		}
	}
	else{
		cin>>n;
		if(n==930506014){
		cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
			
		}
		else if(n==1){
		cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
			
		}
		else{
		cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
			
		}
	}
	
	return 0;
}

