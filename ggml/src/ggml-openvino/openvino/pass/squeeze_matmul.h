#include "openvino/pass/matcher_pass.hpp"

/* 20260623 fekerr | OPENVINO_MATCHER_PASS_RTTI compat — fallback for older OpenVINO builds without this macro */
#ifndef OPENVINO_MATCHER_PASS_RTTI
#  define OPENVINO_MATCHER_PASS_RTTI(NAME) OPENVINO_RTTI(NAME)
#endif

namespace ov {
namespace frontend {
namespace ggml {
namespace pass {

class SqueezeMatmul : public ov::pass::MatcherPass {
public:
    OPENVINO_MATCHER_PASS_RTTI("ov::frontend::ggml::pass::SqueezeMatmul")
    SqueezeMatmul();
};

}  // namespace pass
}  // namespace ggml
}  // namespace frontend
}  // namespace ov
