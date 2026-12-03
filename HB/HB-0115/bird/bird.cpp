#include<bits/stdc++.h>
#define ll long long
#define db double
#define fi first
#define se second
#define ls u<<1
#define rs (u<<1)|1
#define ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;
const int N=2e5+5;
const int mod=1e9+7;
const int inf=0x3f3f3f3f;
int n;

//XThalYon
//AFO
/*
Nearly five years ago, I began to learn OI.
How can I imagine that it would be the last time for me in OI.
OI will always gonna be my love,darlin.

I don't have anything regertful.
What should I regard the four years and nine months experience in my life as...
Maybe, just a memory and a joy.

Blue bird is pretty, making sky looks much more colorful.

Well, I think it's time to say goodbye.
*/
int rd() {
    int num=0,k=1,c=getchar();
    while(!isdigit(c)) {
        if(c=='-') k=-1;
        c=getchar(); 
    } while(isdigit(c)) {
        num=num*10+c-48;
        c=getchar();
    }
    return num*k;
}
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);


    return 0;
}
