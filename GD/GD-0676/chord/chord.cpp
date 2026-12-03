#include<bits/stdc++.h> 
using namespace std;
#define ll long long
#define elif else if
ll getin(){
	ll ans=0,flag=1;
	char c = getchar();
	while(!isdigit(c)){
		if(c=='-') flag = -1;
		c = getchar();
	}
	while(isdigit(c)){
		ans *= 10;
		ans += c-'0';
		c = getchar();
	}
	return ans*flag;
}
void print(ll x,bool flag=true){
	if(x<0){
		putchar('-');
		x = -x;
	}
	if(x==0){
		if(flag) putchar('0');
		return ;
	}
	print(x/10,false);
	putchar(x%10+'0');
}
ll gcd(ll a,ll b){
	int c = 1;
	while(c){
		c = a%b;
		a = b;
		b = c;
	}
	return a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c=getin(),t=getin();
	while(t--){
		ll a=getin(),b=getin();
		if(a>b) swap(a,b);
		ll d = abs(a-b);
		if(d==0){
			print(a);
			putchar('\n');
		}
		elif(d==1){
			// A
			print(a*b);
			putchar('\n');
		}
		elif(b%a==0){
			print(b);
			putchar('\n');
		}
		elif(c>=16&&c<=18){
			// C
			ll target = ceil(a/d)*d;;
			if(target<a) target+=d;
			b += target-a;
			a += target-a;
			print(a*b/gcd(a,b));
			putchar('\n');
		}
		else{
			ll target = a;
			if(d<=target) {
				target = ceil(target/d)*d;
				if(target<a) target+=d;
			}
			else while(d%target) target++;
			b += target-a;
			a += target-a;
			print(a*b/gcd(a,b));
			putchar('\n');
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
