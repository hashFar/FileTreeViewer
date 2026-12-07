#include "walk.h"
#include <iostream>
#include <vector>

using namespace std;

void walk(filesystem::path dir_entry, string prefix)
{
          vector<filesystem::directory_entry> vec;

          for (const auto &next_dir : filesystem::directory_iterator(dir_entry))
          {
                    vec.push_back(next_dir);
          }

          for (size_t i = 0; i < vec.size(); i++)
          {
                    bool is_last = (i == vec.size() - 1);

                    string branch;

                    if (is_last)
                    {
                              branch = "└──";
                    }
                    else
                    {
                              branch = "├──";
                    }

                    cout << prefix << branch << vec[i].path().filename().string() << endl;

                    if (vec[i].is_directory())
                    {
                              string next_prefix;

                              if (is_last)
                              {
                                        next_prefix = prefix + "  ";
                              }
                              else
                              {
                                        next_prefix = prefix + "│ ";
                              }

                              walk(vec[i].path(), next_prefix);
                    }
          }
}