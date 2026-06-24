//
// Created by Gaurav Dawra on 10/06/22.
//

#ifndef QUACKY_DEPFILEPARSER_H
#define QUACKY_DEPFILEPARSER_H

#include <string>
#include <vector>

namespace Quacky {
	bool parseDepFile(const std::string& file, const std::string& targetName, std::vector<std::string>& outputFiles);
}


#endif //QUACKY_DEPFILEPARSER_H
