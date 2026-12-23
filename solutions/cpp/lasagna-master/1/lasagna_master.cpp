#include "lasagna_master.h"

namespace lasagna_master {

    const int noodles_per_layer_gm = 50;
    const double sauce_per_layer_lt = 0.2;
    
    int preparationTime(std::vector<std::string> layers, int averageTime) {
        return layers.size() * averageTime;
    };

    amount quantities(std::vector<std::string> layers) {
        int noodles{0};
        double sauce{0.0};

        for (const auto& layer : layers) {
            if (layer == "noodles") {
                noodles += noodles_per_layer_gm;
            } else if (layer == "sauce") {
                sauce += sauce_per_layer_lt;
            }
        }

        return {noodles, sauce};
    };

    void addSecretIngredient(
        std::vector<std::string>& ownRecipeList,
        const std::vector<std::string>& friendsList
    ) {
        ownRecipeList.back() = friendsList.back();
    };

    void addSecretIngredient(
        std::vector<std::string>& ownRecipeList,
        const std::string& enigmaticOffering
    ) {
        ownRecipeList.back() = enigmaticOffering;
    };

    std::vector<double> scaleRecipe(const std::vector<double>& quantities, int portions) {
        std::vector<double> scaled;
    
        for (const auto& quantity : quantities) {
            scaled.push_back(quantity * (portions * 1.0 / 2));
        }

        return scaled;
    }

}  // namespace lasagna_master
