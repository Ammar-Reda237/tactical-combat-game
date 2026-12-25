#include<iostream>
#include<iomanip>
#include<string>
#include<cmath>
#include<ctime>
using namespace std;
class Player{
        float hp;
        float Pdmg;
        float Fire_rate;
        int money;
        int wins;
    public:
        friend class Ar;
        friend class Smg;
        friend class Weapon;
        Player(){
            hp = 100;
            Pdmg = 1;
            Fire_rate = 1;
            money = 1000;
            wins = 0;
        }
        float get_FireRate(){return Fire_rate ;}
        float get_Health(){return hp ;}
        float get_Damage(){return Pdmg ;}
        int get_Money(){return money ;}
        int get_Wins(){return wins ;}
        void set_FireRate(float f){Fire_rate = f;}
        void set_Health(float h){hp = h;}
        void set_Damage(float d){Pdmg = d;}
        void set_Money(int m){money = m;}
        void set_Wins(int w){wins = w;}
        void Shop();
        void BotSys();
}P1,P2,Bot;
class Weapon{
    protected:    
        float Wdmg;
        float FireRate;
        int price;
    public:
        void get_Damage(){cout << Wdmg;}
        void get_FireRate(){cout << FireRate;}
        void get_Price(){cout << price;}
        void set_Damage(int d){Wdmg = d;}
        void set_FireRate(int f){FireRate = f;}
        void set_Price(int p){price = p;}
        void Weapon_Stats();
};
// class Ar :public Weapon{
//         string Names[5]={"Aug","M4","Scar","Ak","M7"};
//         float Ar_dmg[5]={23,25,28,30,35};
//         float Ar_FireRate[5]={0.4,0.5,0.6,0.7,0.83};
//         int Ar_Prices[5]={700,800,900,1000,1200};
// }Aug,Ak,M4,Scar,M7;
// class Smg :public Weapon{
//     string Names[4]={"Victor","Uzi","Bizon","Ump"};
//     float Smg_dmg[4]={13,15,17,18};
//     float Smg_FireRate[4]={0.15,0.2,0.25,0.3};
//     int Smg_Prices[4] ={450,550,650,750};
// }Victor,Uzi,Bizon,Ump;
void menu(Player&,Player&,Player&,int&);
void Game(Player&,Player&);
void ArShop(float&,float&,int&);
void SmgShop(float&,float&,int&);
int main(){
    srand(time(0) ^ clock());
    string equals;
    equals.assign(80,'=');
    int choice = 0;
    cout <<"Welcome To The Game\n" << equals << endl;
    menu(P1,P2,Bot,choice);
    system("pause");
    return 0;
}
void menu(Player& P1,Player& P2,Player& Bot,int& choice){
    string equals,stars;
    stars.assign(22,'*');
    equals.assign(80,'=');
    int rounds, Round;
    while(true){
        Round = 0;
        cout <<"1. Player Vs Bot\n2. Player Vs Player\n3. Exit\nEnter Your Choice : ";
        if(!(cin >> choice)){
            cout <<equals<<endl<<"Invalid input! Please enter a number."<<endl<<equals<<endl;
            cin.clear();
            cin.ignore(10000,'\n');
            continue;
        }
        switch (choice){
            case 1:
                cout <<"Enter number of rounds: ";
                if(!(cin >> rounds)){
                    cout <<equals<<endl<<"Invalid input! Please enter a number."<<endl<<equals<<endl;
                    cin.clear();
                    cin.ignore(10000,'\n');
                    continue;
                }
                cout <<equals<<endl;
                while(rounds--){
                    cout <<"Choose your equipments\n";
                    P1.Shop();
                    Bot.BotSys();
                    cout << fixed << setprecision(2)
                    << stars << "Round: " << Round++ + 1 << stars << endl
                    <<left<< setw(15) << " " << setw(12) << "Player 1" << setw(12) << "Player 2" << endl
                    <<left<< setw(15) << "Hp:"       << setw(12) << P1.get_Health()   << setw(12) << Bot.get_Health()   << endl
                    << setw(15) << "Damage:"   << setw(12) << P1.get_Damage()   << setw(12) << Bot.get_Damage()   << endl
                    << setw(15) << "Fire Rate:"<< setw(12) << P1.get_FireRate() << setw(12) << Bot.get_FireRate() << endl
                    << setw(15) << "Money:"    << setw(12) << P1.get_Money()    << setw(12) << Bot.get_Money()    << endl
                    << setw(15) << "Wins:"     << setw(12) << P1.get_Wins()     << setw(12) << Bot.get_Wins()     << endl
                    << equals << endl;
                    Game(P1,Bot);
                }
                break;
            case 2:
                cout <<"Enter number of rounds: ";
                if(!(cin >> rounds)){
                    cout <<equals<<endl<<"Invalid input! Please enter a number."<<endl<<equals<<endl;
                    cin.clear();
                    cin.ignore(10000,'\n');
                    continue;
                }
                cout <<equals<<endl;
                while(rounds--){
                    cout <<"Player One Choose\n";
                    P1.Shop();
                    cout <<"Player Two Choose\n";
                    P2.Shop();
                    cout << fixed << setprecision(2)
                    << stars << "Round: " << Round++ + 1 << stars << endl
                    <<left<< setw(15) << " " << setw(12) << "Player 1" << setw(12) << "Player 2" << endl
                    <<left<< setw(15) << "Hp:"       << setw(12) << P1.get_Health()   << setw(12) << P2.get_Health()   << endl
                    << setw(15) << "Damage:"   << setw(12) << P1.get_Damage()   << setw(12) << P2.get_Damage()   << endl
                    << setw(15) << "Fire Rate:"<< setw(12) << P1.get_FireRate() << setw(12) << P2.get_FireRate() << endl
                    << setw(15) << "Money:"    << setw(12) << P1.get_Money()    << setw(12) << P2.get_Money()    << endl
                    << setw(15) << "Wins:"     << setw(12) << P1.get_Wins()     << setw(12) << P2.get_Wins()     << endl
                    << equals << endl;
                    Game(P1,P2);
                }
                break;
            case 3:
                cout <<"Exiting...\n";
                return;
            default:
                cout <<equals<<endl<<"Invalid choice, try again\n"<<equals<<endl;
                continue;
        }
        if(choice == 1){
            if(P1.get_Wins() > Bot.get_Wins())
                cout<<stars<<"Winner is Player 1"<<stars<<endl;
            else if(P1.get_Wins() < Bot.get_Wins())
                cout<<stars<<"Winner is Player 2"<<stars<<endl;
            else
                cout<<stars<<"Draw"<<stars<<endl;
        }
        else{
            if(P1.get_Wins() > P2.get_Wins())
                cout<<stars<<"Winner is Player 1"<<stars<<endl;
            else if(P1.get_Wins() < P2.get_Wins())
                cout<<stars<<"Winner is Player 2"<<stars<<endl;
            else
                cout<<stars<<"Draw"<<stars<<endl;
        }
        P1 = Player();
        P2 = Player();
        Bot = Player();
    }
}
void Game(Player& P1,Player& P2){
    string equals,stars,stars2;
    stars.assign(22,'*');
    stars2.assign(17,'*');
    equals.assign(80,'=');
    int m1 = P1.get_Money(), m2 = P2.get_Money(), w1 = P1.get_Wins(), w2 = P2.get_Wins();
    double T1 = (P1.get_Damage() > 0)? (P2.get_Health() / P1.get_Damage()) * P1.get_FireRate() : 1e9;
    double T2 = (P2.get_Damage() > 0)? (P1.get_Health() / P2.get_Damage()) * P2.get_FireRate() : 1e9;
    if(T1 == T2){
        cout <<stars<<"Draw"<<stars<<endl<<
        stars2<<"No Stats Reset"<<stars2<<endl<<equals<<endl;
        m1 += 550, P1.set_Money(m1);
        m2 += 550, P2.set_Money(m2);
    }
    else if(T1 < T2){
        cout <<stars<<"Player One Won"<<stars<<endl<<
        stars<<"Reseting Stats"<<stars<<endl<<equals<<endl;
        P2.set_Damage(1), P2.set_FireRate(1), P2.set_Health(100);
        P1.set_Damage(1), P1.set_FireRate(1), P1.set_Health(100);
        m1 += 700, P1.set_Money(m1);
        m2 += 450, P2.set_Money(m2);
        w1 += 1, P1.set_Wins(w1);
    }
    else{
        cout <<stars<<"Player Two Won"<<stars<<endl<<
        stars<<"Reseting Stats"<<stars<<endl<<equals<<endl;
        P1.set_Damage(1), P1.set_FireRate(1), P1.set_Health(100);
        P2.set_Damage(1), P2.set_FireRate(1), P2.set_Health(100);
        m1 += 450, P1.set_Money(m1);
        m2 += 700, P2.set_Money(m2);
        w2 += 1, P2.set_Wins(w2);
    }
}
void Player::Shop(){
    string equals,spaces;
    spaces.assign(50,' ');
    equals.assign(80,'=');
    int c;
    while(true){
        cout <<equals<<endl<<"Money: "<<money<<" $\n"<<"1. Weapons\n2. Armor\n3. Done\n";
        if(!(cin >> c)){
            cout <<equals<<endl<<"Invalid input! Please enter a number."<<endl<<equals<<endl;
            cin.clear();
            cin.ignore(10000,'\n');
            continue;
        }
        switch(c){
            case 1:
                cout <<equals<<endl<<"1. AR\n2. SMG\n3. Back\n";
                if(!(cin >> c)){
                    cout <<equals<<endl<<"Invalid input! Please enter a number."<<endl<<equals<<endl;
                    cin.clear();
                    cin.ignore(10000,'\n');
                    continue;
                }
                switch(c){
                    case 1:
                        ArShop(Pdmg,Fire_rate,money);
                        break;
                    case 2:
                        SmgShop(Pdmg,Fire_rate,money);
                        break;
                    case 3:
                        break;
                    default:
                        cout <<equals<<endl<<"Invalid choice, try again\n";
                        break;
                }
                break;
            case 2:
                cout <<equals<<endl<<"1. Armor Lvl 1"<<spaces<<"300 $\n"<<"2. Armor Lvl 2"<<spaces<<"600 $\n"
                <<"3. Armor Lvl 3"<<spaces<<"900 $\n"<<"4. Back\n";
                if(!(cin >> c)){
                    cout <<equals<<endl<<"Invalid input! Please enter a number."<<endl<<equals<<endl;
                    cin.clear();
                    cin.ignore(10000,'\n');
                    continue;
                }
                switch(c){
                    case 1:
                        if(money < 300){
                            cout<<equals<<"\nNot enough money\n";
                        }
                        else{
                            hp = 115;
                            money -= 300;
                        }
                        break;
                    case 2:
                        if(money < 600){
                            cout<<equals<<"\nNot enough money\n";
                        }
                        else{
                            hp = 130;
                            money -= 600;
                        }
                        break;
                    case 3:
                        if(money < 900){
                            cout<<equals<<"\nNot enough money\n";
                        }
                        else{
                            hp = 150;
                            money -= 900;
                        }
                        break;
                    case 4:
                        break;
                    default:
                        cout <<equals<<endl<<"Invalid choice, try again\n";
                }   
                break;
            case 3:
                cout<<equals<<endl;
                return;
            default:
                cout <<equals<<endl<<"Invalid choice, try again\n";
        }
    }
}
void ArShop(float& d, float& t,int& m){
    string equals,spaces;
    spaces.assign(50,' ');
    equals.assign(80,'=');
    int c;
    while(true){
        cout <<equals<<endl<<"1. Aug "<<spaces<<"700 $\n"<<"2. M4  "<<spaces<<"800 $\n"<<"3. Scar"<<spaces<<"900 $\n"
        <<"4. Ak "<<spaces<<"1000 $\n"<<"5. M7 "<<spaces<<"1200 $\n"<<"6. Back\n";
        if(!(cin >> c)){
            cout <<equals<<endl<<"Invalid input! Please enter a number."<<endl<<equals<<endl;
            cin.clear();
            cin.ignore(10000,'\n');
            continue;
        }
        switch(c){
            case 1:
                if(m < 700){
                    cout<<equals<<"\nNot enough money\n";
                }
                else{
                    d = 23,t = 0.4; //1.7 aug
                    m -= 700;
                    return;
                }
                break;
            case 2:
                if(m < 800){
                    cout<<equals<<"\nNot enough money\n";
                }
                else{
                    d = 25,t = 0.5; //2 m4
                    m -= 800;
                    return;
                }
                break;
            case 3:
                if(m < 900){
                    cout<<equals<<"\nNot enough money\n";
                }
                else{
                    d = 28,t = 0.6; //2.14 scar
                    m -= 900;
                    return;
                }
                break;
            case 4:
                if(m < 1000){
                    cout<<equals<<"\nNot enough money\n";
                }
                else{
                    d = 30,t = 0.7; //2.33 ak
                    m -= 1000;
                    return;
                }
                break;
            case 5:
                if(m < 1200){
                    cout<<equals<<"\nNot enough money\n";
                }
                else{
                    d = 35,t = 0.83; //2.37 m7
                    m -= 1200;
                    return;
                }
                break;
            case 6:
                return;
            default:
                cout <<equals<<endl<<"Invalid choice, try again\n";

        }
    }

}
void SmgShop(float& d,float& t,int& m){
    string equals,spaces;
    spaces.assign(50,' ');
    equals.assign(80,'=');
    int c;
    while(true){
        cout <<equals<<endl<<"1. Victor  "<<spaces<<"  450 $\n"<<"2. Uzi    "<<spaces<<"   550 $\n"<<"3. Bison   "<<spaces<<"  650 $\n"
        <<"4. Ump    "<<spaces<<"   750 $\n"<<"5. Back\n";
        if(!(cin >> c)){
            cout <<equals<<endl<<"Invalid input! Please enter a number."<<endl<<equals<<endl;
            cin.clear();
            cin.ignore(10000,'\n');
            continue;
        }
        switch(c){
            case 1:
                if(m < 450){
                    cout<<equals<<"\nNot enough money\n";
                }
                else{
                d = 13,t = 0.15; //1.15 Victor
                m -= 450;
                return;
                }
                break;
            case 2:
                if(m < 550){
                    cout<<equals<<"\nNot enough money\n";
                }
                else{
                    d = 15,t = 0.2; //1.33 uzi
                    m -= 550;
                    return;
                }
                break;
            case 3:
                if(m < 650){
                    cout<<equals<<"\nNot enough money\n";
                }
                else{
                    d = 17,t = 0.25; //1.47 Bison
                    m -= 650;
                    return;
                }
                break;
            case 4:
                if(m < 750){
                    cout<<equals<<"\nNot enough money\n";
                }
                else{
                    d = 18,t = 0.3; //1.6 ump
                    m -= 750;
                    return;
                }
                break;
            case 5:
                return;
            default:
                cout <<equals<<endl<<"Invalid choice, try again\n";
        }
    }
    
}
void Player::BotSys(){
    int c ;
    if(money < 700){
        if(money < 550){
            cout <<"Bot Saved Money\n";
            return;
        }
        else
            c = 2;
        
    }
    else
        c = rand()%2 + 1;
    switch(c){
        case 1:{
            int prices[5] ={700,800,900,1000,1200},weaponsCount = 0;
            for(int i = 0;i < 5;i++){
                if(money >= prices[i])
                    weaponsCount++;
            }
            if(weaponsCount > 0)
                c = rand()%weaponsCount + 1;
            switch(c){
                case 1:
                    Pdmg = 23,Fire_rate = 0.4; //1.7 aug
                    money -= 700;
                    cout <<"Bot Choosed Aug\n";
                    break;
                case 2:
                    Pdmg = 25,Fire_rate = 0.5; //2 m4
                    money -= 800;
                    cout <<"Bot Choosed M4\n";
                    break;
                case 3:
                    Pdmg = 28,Fire_rate = 0.6; //2.14 scar
                    money -= 900;
                    cout <<"Bot Choosed Scar\n";
                    break;
                case 4:
                    Pdmg = 30,Fire_rate = 0.7; //2.33 ak
                    money -= 1000;
                    cout <<"Bot Choosed Ak\n";
                    break;
                case 5:
                    Pdmg = 35,Fire_rate = 0.83; //2.37 m7
                    money -= 1200;
                    cout <<"Bot Choosed M7\n";
                    break;
            }
            }
            break;
        case 2:{
            int smgprices[4] ={450,550,650,750},smgCount = 0;
            for(int i = 0;i < 4;i++){
                if(money >= smgprices[i])
                    smgCount++;
            }
            
            if(smgCount > 0)
                c = rand()%smgCount + 1;
            switch(c){
                 case 1:
                    Pdmg = 13,Fire_rate = 0.15; //1.15 Victor
                    money -= 450;
                    cout <<"Bot Choosed Victor\n";
                    break;
                case 2:
                    Pdmg = 15,Fire_rate = 0.2; //1.33 uzi
                    money -= 550;
                    cout <<"Bot Choosed Uzi\n";
                    break;
                case 3:
                    Pdmg = 17,Fire_rate = 0.25; //1.47 Bison
                    money -= 650;
                    cout <<"Bot Choosed Bison\n";
                    break;
                case 4:
                    Pdmg = 18,Fire_rate = 0.3; //1.6 ump
                    money -= 750;
                    cout <<"Bot Choosed Ump\n";
                    break;                   
                }
            }
    }
    if(money < 300)
        return;
    if(Pdmg > 1){
        int prices[3] ={300,600,900},ArmorCount = 0;
        for(int i = 0;i < 3;i++){
            if(money >= prices[i])
                ArmorCount++;
        }
        if(ArmorCount > 0)
            c = rand()%ArmorCount + 1;
        switch(c){
            case 1:
                hp = 115;
                money -= 300;
                cout <<"Bot Choosed Armor lvl 1\n";
                break;
            case 2:
                hp = 130;
                money -= 600;
                cout <<"Bot Choosed Armor lvl 2\n";
                break;
            case 3:
                hp = 150;
                money -= 900;
                cout <<"Bot Choosed Armor lvl 3\n";
                break;
        }
    }
}