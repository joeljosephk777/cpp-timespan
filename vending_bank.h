#ifndef VENDING_BANK_H_
#define VENDING_BANK_H_

#include <string>
class VendingBank {

 public:

  VendingBank();
  VendingBank(int id);
  VendingBank(int id, double balance, int pennies, int nickels, int dimes, int quarters);

  int id() const;
  double balance() const;
  double current_payment() const;
  int pennies() const;
  int nickels() const;
  int dimes() const;
  int quarters() const;

  double InsertPenny();
  double InsertNickel();
  double InsertDime();
  double InsertQuarter();
  bool Purchase(double price);
  bool HasSufficientFunds(double price) const;
  void Reset();
  double CancelTransaction();
  void AddCoins(int pennies, int nickels, int dimes, int quarters);
  
  bool VendingBank :: operator==(const VendingBank& other) const;
  bool VendingBank :: operator!=(const VendingBank& other) const;
  bool VendingBank :: operator<(const VendingBank& other) const;
  bool VendingBank :: operator<=(const VendingBank& other) const;
  bool VendingBank :: operator>(const VendingBank& other) const;
  bool VendingBank :: operator>=(const VendingBank& other) const; 
  friend std::ostream& operator<<(std::ostream& os, const VendingBank& bank);

 private:

  int id_;
  double balance_;
  double current_payment_;
  int pennies_;
  int nickels_;
  int dimes_;
  int quarters_;

  void ReturnChange(double amount);
};
#endif

