#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,x,y,z,ans;
void solve(int i){
	int t1=x+(i-x%i)%i,t2=y+(i-y%i)%i;
	ans=min(ans,t1*t2/__gcd(t1,t2));
}signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> t >> t ;
	while(t--){
		cin >> x >> y ;
		z=max(x,y)-min(x,y),ans=x*y/__gcd(x,y);
		for(int i=1;i*i<=z;i++) if(z%i==0) solve(i),solve(z/i);
		cout << ans << "\n" ;
	}return 0;
}//8:56 Done.
/*
Fly, broken wings.
I know you're still with me.
All I need is a nudge to get me started.
Fly, broken wings.
To somewhere we can be free.
Be closer to our ideal.

Teared eyes.
Once gentle soul.
I watched as you rotted away.
The mirror says.
That I still remember hope.

You're doing what you love.
Isn't that enough?
Isn't that enough?
A genius, perfect jobs.
Isn't that enough?
Isn't that enough?
Again and again,
you lock me down
I lock me down.
We stake me to the ground.

The soil gave me warmth.

Please [] little dreams.
[] the [...] in me.
[...] be easier to give in.
Why are these hands,
chasing dream out of me reach?
Is my thirst for normalthy odd?

Fly, perfect wings.
Where have you be hidden in?
Bring me to the mind that got us started.
Fly, perfect wings.
Show them who I can be.
For one last time if you will.
That all.
*/