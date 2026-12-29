#include <iomanip>
#include <iostream>
#include <random>
#include <string>
#include <vector>

struct CareerStats {
  int start_age;
  int target_age;
  int daily_sessions;
  bool knows_cuda_cpp;
  bool uni_rostock_degree;
};

int main() {
  // Deine aktuellen Daten als Basis
  CareerStats me = {
      11,    // Aktuelles Alter
      21,    // Einstiegsalter nach Gymnasium + Uni Rostock
      3,     // Coding-Sessions pro Tag
      true,  // CUDA & C++ Vorsprung
      true   // Informatik-Studium Uni Rostock
  };

  int years_prep = me.target_age - me.start_age;
  int total_sessions = years_prep * 365 * me.daily_sessions;

  std::cout << "=== NVIDIA BERLIN C++ KARRIERE-SIMULATOR ===\n";
  std::cout << "Vorbereitungszeit: " << years_prep << " Jahre ("
            << total_sessions << " Coding-Sessions)\n\n";

  // Basis-Wahrscheinlichkeit für Einstieg als Junior C++ Developer in Berlin
  double entry_prob = 0.15;  // Normaler Bewerber: 15%
  if (me.uni_rostock_degree) entry_prob += 0.25;
  if (me.knows_cuda_cpp) entry_prob += 0.25;
  if (me.daily_sessions >= 3) entry_prob += 0.20;  // Disziplin-Bonus -> 85%

  // Aufstiegs-Wahrscheinlichkeiten pro Karrierestufe (wenn man drin ist)
  double p_senior = 0.75;           // Junior -> Senior C++ Engineer
  double p_principal = 0.35;        // Senior -> Principal Engineer
  double p_director = 0.20;         // Principal -> Director
  double p_senior_director = 0.12;  // Director -> Senior Director
  double p_svp = 0.08;              // Senior Director -> SVP
  double p_cto = 0.005;             // SVP -> CTO (weltweit nur 1 Platz)

  // Monte-Carlo-Simulation mit 100.000 Durchläufen
  const int SIMULATIONS = 100000;
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_real_distribution<> dis(0.0, 1.0);

  int count_entry = 0;
  int count_senior = 0;
  int count_principal = 0;
  int count_director = 0;
  int count_senior_director = 0;
  int count_svp = 0;
  int count_cto = 0;

  for (int i = 0; i < SIMULATIONS; ++i) {
    if (dis(gen) < entry_prob) {
      count_entry++;
      if (dis(gen) < p_senior) {
        count_senior++;
        if (dis(gen) < p_principal) {
          count_principal++;
          if (dis(gen) < p_director) {
            count_director++;
            if (dis(gen) < p_senior_director) {
              count_senior_director++;
              if (dis(gen) < p_svp) {
                count_svp++;
                if (dis(gen) < p_cto) {
                  count_cto++;
                }
              }
            }
          }
        }
      }
    }
  }

  auto print_rank = [&](const std::string& title, int count) {
    double percent = (static_cast<double>(count) / SIMULATIONS) * 100.0;
    std::cout << std::left << std::setw(28) << title << ": " << std::fixed
              << std::setprecision(4) << percent << " %\n";
  };

  std::cout << "Ergebnisse aus " << SIMULATIONS << " Simulationen:\n";
  std::cout << "------------------------------------------\n";
  print_rank("1. Junior C++ Dev (Berlin)", count_entry);
  print_rank("2. Senior C++ Engineer", count_senior);
  print_rank("3. Principal Engineer", count_principal);
  print_rank("4. Director", count_director);
  print_rank("5. Senior Director", count_senior_director);
  print_rank("6. Senior Vice President", count_svp);
  print_rank("7. CTO (Weltweit)", count_cto);

  return 0;
}
