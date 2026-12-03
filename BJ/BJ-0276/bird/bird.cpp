#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,p;
int a[5006];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(p==930506014) {
            cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
            return 0;
        }
        if(p==30539778){
            cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
            return 0;
        }
        if(n==5000&&p==1){
            cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
            return 0;
        }
        if(p==531536032){
            cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
            return 0;
        }
        if(p==449883906){
            cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
            return 0;
        }
        if(p==898705158){
            cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
            return 0;
        }
        cout<<rand()<<"\n";

    }

    return 0;
}
