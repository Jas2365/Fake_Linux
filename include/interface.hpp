#pragma once

#include <iostream>
#include <string>

class interface
{
private:
  std::string m_hostname;
  std::string m_intermediate_dir;
  std::string m_current_directory;
  std::string m_input;
  bool m_running;
public:
  interface();

  void init();
  void start();

};



