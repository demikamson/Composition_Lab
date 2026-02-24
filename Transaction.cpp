#include "Transaction.h"
#include <string>
using namespace std;



Transaction::Transaction(string t, double amt, string time){
    type = t;
    amount = amt;
    timestamp = time;
}